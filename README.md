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
<<<<<<< HEAD
\ No newline at end of file
在recBoxItem中间设置一个按钮，将其背景和边框都设置为设置为none，再将其cursor设置为打开手势。
=======
>>>>>>> febd5386f0753f6f260215d80fe918d70caa5bd8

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
  
<<<<<<< HEAD
在完成currentIndex的维护后，通过media方法获取URL设置source即可。
因为qt6不再支持自动维护音乐队列，所以无法再使用playbackModeChanged信号。采用的想法是当播放模式按钮被点击时，切换维护的宏，当点击上下一首的时候，在按模式进行切换

## 播放所有
播放所有按钮是在三个commonPage中，每个page又有自己的队列，所以当commmonPage接收到playAll被点击时，发送信号给主界面，包含自己的this指针，这样主界面将全局的musicList和自己的playList传给这个commonPage，通过addMusicToPlaylist方法，就可以获取属于这个页面的播放队列。完成播放队列的更新之后，我们就可以从第一首开始播放了。（默认从第一首开始播放）
## 双击播放
当QListWidget中的内容被点击时，QListWidget会发送doubleClick信号，带出被双击的QListWidgetItem信号的index，这样让我们的commonPage再将自己的this指针和我们获得的index传给主界面，这界面就获得了播放那个界面的第几首。这里采取了和播放所有同样的处理方法，将播放队列交给this指针指向的commonPage的addMusicToPlaylist维护，同时因为commonPage就是按照自己的musicOfPage来进行显示的，musicOfPage根据全局的musicList取自己需要的，而我们的主界面中的playlist又是根据commonPage取出符合当前页面的，所以两者是一个相同的队列。这是我们只需要播放主界面播放队列【index】就实现了双击播放并更新播放队列的效果
## 最近播放同步
music对象中有一个isRecent属性，我们只需要在所有播放的地方都将该对象isRecent设置为true即可。具体实现方法是，我们的主界面中维护着一个currentPage来记录当前歌曲是在那个commonPage的播放队列中播放，而我们主界面的点击播放又是通过index序号实现的，所以我们通过index获取currentPage中index序号的musicId，在到我们全局的musicList中找到对应的Music对象的迭代器，将其的isRecent更改，再刷新页面即可。
<p>每个页面中musicOfPage对象存在的意义：不仅是为了展示歌曲信息到commonPage（事实上这一点没有musicOfPage也可以），主要是为了让每个页面知道自己展示的是什么，比如说双击页面时，我们就需要主界面知道是那个音乐被双击了，需要将这个音乐的musicId传给上层，才能进行播放</p>

## 静音的实现
在构造主页面的时候，也构造我们的volumeTool，在volumeTool中维护是否静音的bool，当弹出窗口静音按钮被点击时，将其取反，再根据结果设置player的muted属性设置player是否静音。
## 音量框拖动调节音量
分为两个步骤：一个是volumeTool更新，一个是player信号的调节。
volumeTool通过eventFilter来实现，分为三个部分：MouseButtonPress, MouseButtonMove, MouseButtonRelease，press时我们只需要更新界面，当release和move时既需要发送信号，又需要更新界面。
更新界面先获取鼠标的mapFromGlobal，然后让sliderBtn移动上到鼠标的位置（进行边界处理以后的值，为了让小圆点圆心和鼠标齐平，还进行了减去半径处理）；然后更新outLine（绿线），让他的左上角移动到鼠标高度，同时长度为音量框总高度减去鼠标高度，最后更新数值比率。
在上一步数值比率更新完成后，我们发送信号带出volumeRatio调节player的volume即可。
## 更新播放歌曲的总时间、当前时间与进度条。
player可以发送两个信号，一个是durationChanged，另一个是positionChanged，更新总时间采取前者，后者用来更新当前时间。<br>
更新进度条需要获取两者的比率，再将outline的width设置为inline的width*比率即可
## 拖动进度条实现播放位置移动
在release、move、press时更新outline的宽度即可，同时发送其与inLine的比率，这样player获取到后就可以得到目标位置，完成快进后退效果。
## 更新播放控制区信息
player可以解析当前文件的属性，歌名和歌手直接解析即可，而歌曲封面需要读取缩略图，得到QVariant，再转化为QString即可（如果解析不出，设置默认的即可）
## 更新左上角封面
上面已经解析出了QVariant，再把它交给currentPage处理就可以了，思路同上。
## 歌词页面的构建与弹出
歌词区域采取七个label来作为显示。在initUI中构建对象，当点击时show，并开始动画从底部弹出，当点击歌词界面左上角的下拉按钮时，让歌词界面开始下拉动画，动画结束时hide
## 歌词页面的歌词显示
当我们更新歌曲控制栏信息时，更新当前歌曲的currentLrcFilePath（让Music对象去做文本替换），随后交给lrcPage完成解析（总时长、每一行的时间和其对应的文本），将其放在一个结构体中，再用一个数组存放，这样就是完成了解析（通过readLine一行行去读）。
完成解析后，每次player的positionChanged信号出发后，都去更新我们的歌词界面，通过positoin传入的时间与结构体数组的比较，获得当前是哪一行歌词，然后完成中间行显示当前歌词、其余行显示上下三行歌词（index运算后不合法返回空串即可）
## 数据持久化
数据持久化总体分为三个部分：第一个是初始化数据库和表结构，第二个是从表中读取歌曲信息，第三个是在点击quit按钮时进行数据的写入。
首先是初始化数据库，通过QSqlDatabase来创建数据库，通过addDatabase来添加数据库驱动，通过QSqlQuery来进行查询，并通过value[]来获取查询内容。
第二个是读取歌曲信息，通过query对象去读取表的内容，通过query.next去一行行获取内容，并填入Music对象，完成所有填入之后，将三个页面refresh。填写插入语句时，使用.arg或者QSqlQuery提供的位置绑定(addBindValue)或者名称绑定(bindValue)的方法
第三个是写入，分为两种处理方式，一种是更新，一种是写入。首先构造query对象，通过selectExist去看是否存在，如果存在，那么就只需要更新喜欢、最近播放；如果不存在那么就插入Music对象的全部信息。
## 遇到的问题：
* 点击BtForm切换页面时，窗口偶尔会乱移，应该是点击被识别成了拖动：解决的方法是，让点击BtForm都不作为拖动处理，添加一个isDrag来记录是否是拖动，在点击BtForm时，将其设置为false（接收到BtForm传过来的信号的时候），在点击（press）其他部分的时候将isDrag设置为true，这样，重写MouseMoveEvent，只在isDrag为true的时候移动窗口。
* 歌曲写入与读取数据库的问题。从QFileDialog读取QUrl时，获得的url是带着一个file://的前缀，而将url转化为QFileDialog时，会将这个前缀自动去掉，一开始不知道这个区别，导致在导入数据库的时候，导入musicUrl时导入的是tolocalFile，导致再次读取数据的时候Music对象无法实现通过错误的url解析出文件信息，导致读取失败
* 歌曲重复添加的问题：在主界面的musicList中维护着所有歌曲的信息，所以我们只要保证这里面没有重复即可，而我们往这个队列中添加又只有从本地导入的时候变动（和启动程序读取的时候），所以我们只需要在musicList中添加一个QSet，在本地导入时查看是否有相同元素即可。
* 重复页面：采取共享内存的方式。

## 收获：
* 英文文档阅读
* lambda表达式、信号槽机制、自定义迭代器能够更深理解Qt和C++的知识点
* 找bug的能力(数据库读写时QUrl前缀的问题，music对象循环等待不存在的文件的问题)