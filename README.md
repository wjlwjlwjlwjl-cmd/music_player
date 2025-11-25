## 主界面的拖拽处理：
想法是先通过mousePressEvent获取globalPos（点击位置在整个屏幕中的坐标），再通过frameGeometry来获取整个窗口左上角在屏幕的位置，两个值相减得到鼠标相对于整个窗口左上角的位置dragPosition，这样在发生拖动时，mouseMoveEvent带给我们新的全局坐标globalPos，这样将整个窗口移动上新的globalPos-drahPositon就实现了窗口移动的效果

## 窗口以及各种界面的阴影效果
通过QGraphicsDropShadowEffect，来设置blurRadius、offset、color等属性

## 侧边栏标签BtForm
### 部件设计
采取了两个QLabel，一个用于图标，一个用于文字，还有四个细小的QLabel用来作为动画的部件，这样我们为每个细小的QLabel设置关键帧(setKeyValueAt)，控制对象是“geometry”，在设置不同的播放周期LoopDuration，并设置为循环播放LoopCount=-1，就实现了Btform的动画效果；至于页面的区分，为每个BtForm设置一个pageId，这样在设置BtForm的名称和图标时一并将其传入，就完成对每个BtForm的区分
### 页面切换
重写BtForm的MousePressEvent，当被点击时，发送click信号，通过这个信号带出被点击BtForm的PageId，这样在主界面中进行拦截，就可以获得那个BtForm被点击，而我们中间的内容区域又是一个QStackedWidget，所以在我们获得PageId之后，就知道了应该给setCurrentIndex传那个页面索引
### BtFrom选中和切换效果
当我们知道那个BtForm被点击后，在BtForm中设置方法，将其的背景颜色改为绿色，再在主界面中通过findChildren<BtForm*>()方法，拿到QList<BtForm*>，这样挨个进行比对，不是被点击的id就恢复初始颜色，是就设置为绿色。除了颜色之外，还要设置动画的开始和结束，由BtForm提供方法，在主界面中切换页面时将上述被点击的id的动画显示并开始（默认是hide）

## 推荐页面
### 页面布局
整体是采用的QScrollArea，再在里面放上文字标签，至于推荐框，则是自定义的QRecBox类，其中左右两侧是两个按钮，在点击时设置样式为绿色，在中间是封面及文字，这也是两个自定义的类——RecBoxItem，我们在其中设置了上下两个水平布局，并设置row和col两个变量来记录当前RecBoxItem是几行几列，如果是一行的话，就让第二个水平布局隐藏。
### 封面展示
首先，在主界面中创建一个QJsonArray数组，用来存放每个封面的图片、名称信息，然后将这些信息插入到QJsonObject中，再都放到这个QJsonArray中；将这个QJsonArray传给RecBox并维护，这样RecPage就知道了应该显示那些图片；显示图片时，为了实现一行四个的效果，对于推荐item，采取一次取四个来构建四个RecBoxItem插入水平布局，对于补给item采取先取四个构建四个，再取四个构建第二行，这就是每次构建RecBox的方法CreateRecBoxItem；在主页面中，为了实现每次打开页面推荐页面的顺序都不一样的效果，采取std::shuffle的方式，传入起止迭代器和两个不同的种子(std::m19937(time(0) + ?))来实现推荐和补给两个item有不同的文件队列，实现展示的不同步。
### 封面切换
在RecBox中，两侧放上两个按钮，当被点击时，通过槽函数去调用CreateBoxItem，当然首先需要findChildren<RecBoxItem*>()并清除四个元素，再设置新元素。为了实现有一定的展示顺序，除了两个RecBox各自维护一个文件json数组以外，还要设置一个currentIndex来记录当前是那个组（一组四个，currentIndex记录的是组的序号）这样点击时对组号进行更新，左切--，右切++，就实现了整个队列在RecBox上循环切换的效果

### 鼠标Enter动画
在RecBoxItem中设置时间过滤器，当event->type()为Enter时，开始动画，设置startvalue和endvalue，并捕捉finished信号来释放动画；当event->type()为leave时再设置动画startvalue和endvalue，来将image归位，并捕捉finished信号来释放动画，最后将其余部分交给widget::eventfilter(watched, event)来处理其余动作

### 鼠标符号变成小手
在recBoxItem中间设置一个按钮，将其背景和边框都设置为设置为none，再将其cursor设置为打开手势。

## 自定义界面commonPage
### 大体布局
用弹簧+label和button于QStackedWidget来完成commonPage的构建，每一个音乐条目也设置为自定义控件ListItenBox用来展示歌曲信息。音量框采取弹出窗口
```qt
setWindowFlags(Qt::Pop | Qt::FrameLessWindowHint | Qt::NoDropShadowWindowHint);
```
至于音量框位置的设置，我们采取获取volume的位置，在将其左上角x坐标设置为mapToGlobal(QPoint(0, 0))-整个音量框的一半框度，高度为减去音量框的高度。最后show音量框

## 音乐信息导入
首先通过一个Music类来维护各种音乐信息：musicId(universaly unique id)、作者、歌名、QUrl、isLike、isRecent、isSelected等，而为了播放音乐，还要维护一个队列MusicList，其中最主要的是QVector<Music>。
音乐的导入，目前支持的是从本地音乐导入，当点击addLocal后，构建QFileDialog，当其exec()返回的结果为QDialog::Accepted时，通过dialog->selectedUrls来获取一个QList<QUrl>，将这个链表传给QListWidget的addMusicByUrls，来添加Music对象列表。此时我们还对所选文件进行过滤，通过QMimeDataBase的mimeTypeForFile来获取文件的QMimeType，如果其不是"audio/mpeg""audio/flac""audio/wav"格式的文件，就都不进行添加。
添加之后，对QUrl进行解析。解析歌曲文件，需要用到两个对象，一个是QMediaPlayer，一个是QMediaMetaData。在设置QMediaPlayer的setSource之后，获取player的metaData——data，通过data[QMediaMetaData::KeyName]来获取信息，而对于解析不出来的部分，比如歌名、歌手、专辑，采取字符串拼接的方式尝试从文件名解析，否则位置。

## 音乐信息展示
前面我们说过主界面中维护了一个MusicList，其中包含的是Music对象，其中有各种信息。在展示信息时，三个commonPage页面不一样，比如收藏只展示isLike，最近只展示isRecent，所以我们整体的思路是各取所需，在各个commonPage中维护一个PageType来表示当前页面类型，还有一个存储musicId(QUuid)的QVector。这样我们在进行页面切换时，只需要将主界面维护的全局Music列表交给响应的commonPage，在根据自身类型将需要的musicId添加到musicOfPage。
这样就完成了各个页面对应歌曲的id在自身的保存，在显示时，在MusicList提供一个方法，根据QUuid来遍历寻找对应歌曲(findMusicByMusicId)，找到后，返回该位置的迭代器(重定义，其实就是QVector<Music>::Iterator)。commonPage拿到这个迭代器后，我们就可以通过Music的get方法进行信息获取了
这是还有一个问题：怎么将音乐信息显示到ListItemBox中呢？我们展示区域采用的是QStackedWidget，其中有一个方法setItemWidget(QListWidgetItem*, QWidget*)，用于在QStackedWidget中显示，但是需要注意的是，这里只是显示，并不是将其添加到QStackedWidget中。前面我们已经获取音乐信息了，此时我们只需要将相应信息通过set方法显示即可
### 搜索的显示。
于上述三个页面有些许不同：在Music中设置一个isSearched，在MusicList中设置一个getMusicByMusicName，获取到相应Music对象迭代器后，将其isSearched设置为true，再切换到searchedPage，refresh，只将isSearched=true的音乐进行musicOfPage的添加。此时还需要注意的一点是，在接收到信号时，先将所有的Music的isSearched设置为false

## 收藏功能
在ListItemBox中维护一个bool，点击时取反，并自定义信号，当LikeButton被点击时发送该信号传递新的isLike，由commonPage作为中间人(因为前面说过ListItemBox只是用于展示)在refresh时链接槽函数，接收到信号时，向主界面发送当前迭代器的musicId。主界面获取后，维护全局的信息，通过接收到的id，由getMusicByMusicId来获取要更新的Music的迭代器，将其更新，最后将三个页面统一refresh，完成收藏、取消收藏和音乐信息的维护

## 播放
前面在通过QFileDialog获取文件时，在全局的musicList更新后，我们可以维护我们的playlist了，musicList是维护的所有音乐的信息，playlist是我们的播放队列。
对于怎样维护我们的播放队列，我们的想法是：在导入播放队列后，如果不进行需要切换播放队列的操作（播放全部和双击播放）就都适用最初导入本地音乐顺序的播放队列，并将player->setSource(musicList.begin())；点击播放按钮时，检测player->playBackState()，如果为QMediaPlayer::PlayingState就pause，如果为QMediaPlayer::PausedState或者StoppedState就play。
接下来是三种播放模式：顺序播放、随机播放、循环播放，其实就是维护一个currentIndex，记录当前播放歌曲在playlist的index，当点击下一首或者上一首时：
* 顺序播放：currentIndex++ / currentIndex--，再进行边界处理
* 随机播放：取符合播放队列大小的随机数，其实上下都是取随机数没有区别
* 循环播放：currentIndex不变即可。
  
在完成currentIndex的维护后，通过media方法获取URL设置source即可。