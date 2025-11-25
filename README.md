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