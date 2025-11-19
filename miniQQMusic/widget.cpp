#include "widget.h"
#include "ui_widget.h"

#include <QMouseEvent>
#include <QGraphicsDropShadowEffect>
#include <QLineEdit>
#include <QVector>
#include <QJsonArray>
#include <QJsonObject>
#include <algorithm>
#include <random>
#include <QList>
#include <QFileDialog>
#include <QMediaMetaData>
#include <memory>
#include "qmediaplaylist.h"
#include "volumetool.h"
#include "musiclist.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    initUi(); //初始化界面控件

    initPlayer();

    connectTheSlots();

}

Widget::~Widget()
{
    delete ui;
}

void Widget::connectTheSlots()
{
    //页面切换
    connect(ui->recm, &BtForm::changeIndex, this, &Widget::setStackWidgetIndex);
    connect(ui->like, &BtForm::changeIndex, this, &Widget::setStackWidgetIndex);
    connect(ui->local, &BtForm::changeIndex, this, &Widget::setStackWidgetIndex);
    connect(ui->recent, &BtForm::changeIndex, this, &Widget::setStackWidgetIndex);

    /*
    connect(ui->max, &QPushButton::clicked, this, [=](){
        this->showMaximized();
        ui->stackedWidget->setGeometry(this->geometry());
    });
    */

    //最小化窗口
    connect(ui->min, &QPushButton::clicked, this, &Widget::showMinimized);

    //音量调节框
    connect(ui->Volumn, &QPushButton::clicked, this, [=](){
        QPoint point = ui->Volumn->mapToGlobal(QPoint(0, 0));
        QPoint volumeLeftTop = point - QPoint(volumeTool->width()/2, volumeTool->height());

        volumeLeftTop.setX(volumeLeftTop.x() + 12);
        volumeLeftTop.setY(volumeLeftTop.y() + 30);

        volumeTool->move(volumeLeftTop);

        volumeTool->show();
    });

    //添加本地音乐
    connect(ui->addLocal, &QPushButton::clicked, this, [=](){
        QFileDialog* dialog = new QFileDialog(this);
        dialog->setWindowTitle("选择音乐");
        dialog->setDirectory("/Users/wangjiale/music");
        dialog->setNameFilter("*.mp3 *.lrc");
        dialog->setFileMode(QFileDialog::ExistingFiles);
        if(dialog->exec() == QDialog::Accepted)
        {
            QList urls = dialog->selectedUrls();
            ui->localPage->setMusicListType(PageType::LOCAL_PAGE);
            musicList.addMusicsByUrls(urls);
            ui->stackedWidget->setCurrentIndex(2);
            setStackWidgetIndex(2);
            ui->localPage->refresh(musicList);

            for(auto& e : musicList)
            {
                playlist->addMedia(e.getMusicUrl());
            }
            currentIndex = 0;
            ui->localPage->addMusicToPlaylist(musicList, playlist);
            player->setSource(musicList.begin()->getMusicUrl());
        }
    });

    //收藏按钮
    connect(ui->localPage, &CommonPage::updateLikeMusic, this, [=](bool isLike, const QString& musicId){
        updateLikeMusicAndPage(isLike, musicId);
    });

    connect(ui->likePage, &CommonPage::updateLikeMusic, this, [=](bool isLike, const QString& musicId){
        updateLikeMusicAndPage(isLike, musicId);
    });

    connect(ui->recentPage, &CommonPage::updateLikeMusic, this, [=](bool isLike, const QString& musicId){
        updateLikeMusicAndPage(isLike, musicId);
    });

    //播放按钮
    connect(ui->play, &QPushButton::clicked, this, [=](){
        onPlayMusic();
    });

    connect(ui->playUp, &QPushButton::clicked, this, [=](){
        playUp();
    });

    connect(ui->playDown, &QPushButton::clicked, this, [=](){
        playDown();
    });

    //切换播放模式
    connect(ui->playMode, &QPushButton::clicked, this, [=](){
        onPlayBackModeClicked();
    });

    //全部播放
    connect(ui->likePage, &CommonPage::playAll, this, &Widget::onPlayAll);
    connect(ui->localPage, &CommonPage::playAll, this, &Widget::onPlayAll);
    connect(ui->recentPage, &CommonPage::playAll, this, &Widget::onPlayAll);

    //双击播放
    connect(ui->likePage, &CommonPage::playMusicByIndex, this, &Widget::playClickedMusic);
    connect(ui->localPage, &CommonPage::playMusicByIndex, this, &Widget::playClickedMusic);
    connect(ui->recentPage, &CommonPage::playMusicByIndex, this, &Widget::playClickedMusic);

    //静音
    connect(volumeTool, &VolumeTool::silient, this, &Widget::setPlayerSilient);

    //音量调节
    connect(volumeTool, &VolumeTool::setMusicVolume, this, &Widget::setPlayerVolume);

    //音乐当前时长和总时长更新
    connect(player, &QMediaPlayer::durationChanged, this, [=](qint64 duration){
        this->duration = duration;

        ui->totalTime->setText(QString("%1:%2").arg(duration / 1000 / 60, 2, 10, QChar('0'))
                                                .arg(duration / 1000 % 60, 2, 10, QChar('0')));
    });

    connect(player, &QMediaPlayer::positionChanged, this, [=](qint64 position){
        this->position = position;

        ui->currentTime->setText(QString("%1:%2").arg(position/1000/60, 2, 10, QChar('0'))
                                     .arg(position/1000%60, 2, 10, QChar('0')));

        ui->progressBar->setMusicSliderValue((float)position / (float)this->duration);
    });

    //进度条更新音乐进度
    connect(ui->progressBar, &MusicSlider::setMusicSliderPosition, this, [=](float ratio){
        qint64 duration = player->duration() * ratio;
        player->setPosition(duration);
    });

    //自动切换下一首
    connect(player, &QMediaPlayer::mediaStatusChanged, this, &Widget::autoSwitch);
}

void Widget::initPlayer()
{
    //初始化媒体播放类
    player = new QMediaPlayer(this);
    output = new QAudioOutput(this);
    playlist = new QMediaPlaylist(this);

    //设置默认的播放模式
    playBackMode = Loop;
    ui->playMode->setToolTip("列表循环");

    //添加媒体播放源
    player->setAudioOutput(output);

    //设置默认音量大小
    output->setVolume(0.2);

    srand(0);
}

QJsonArray& Widget::randomPiction(std::mt19937& g)
{
    QVector<QString> vecImageName1;
    vecImageName1 << "001.png" << "003.png" << "004.png"
                  << "005.png" << "006.png" << "007.png" << "008.png"
                  << "009.png" << "010.png" << "011.png" << "012.png"
                  << "013.png" << "014.png" << "015.png" << "016.png"
                  << "017.png" << "018.png" << "019.png" << "020.png"
                  << "021.png" << "022.png" << "023.png" << "024.png"
                  << "025.png" << "026.png" << "027.png" << "028.png"
                  << "029.png" << "030.png" << "031.png" << "032.png"
                  << "033.png" << "034.png" << "035.png" << "036.png"
                  << "037.png" << "038.png" << "039.png" << "040.png";
    std::shuffle(vecImageName1.begin(), vecImageName1.end(), g);

    //这里好像不支持使用std::random_shuffle，记着取得时候随机取
    //图片+文本采取key-value的方式存储
    objArray = std::make_shared<QJsonArray>();
    for(int i = 0; i < vecImageName1.size(); i++)
    {
        QJsonObject json;
        json.insert("path", ":/images/rec/" + vecImageName1[i]);

        QString text = QString("推荐-%1").arg(i, 3, 10, QChar('0'));
        json.insert("text", text);
        objArray->append(json);
    }

    return *objArray;
}

void Widget::setPlayBackMode(int playBackMode)
{
    this->playBackMode = playBackMode;
}

int Widget::getPlayBackMode()
{
    return playBackMode;
}

void Widget::setRecentMusic(int index)
{
    const QString recentMusic = currentPage->getMusicByIndex(index);
    if(recentMusic == "")
    {
        return;
    }
    auto it = musicList.findMusicByMusicId(recentMusic);
    if(it != musicList.end())
    {
        it->setIsHistory(true);
    }
    ui->recentPage->refresh(musicList);
}

void Widget::setPlayerSilient(bool silient)
{
    if(silient)
    {
        output->setMuted(true);
    }
    else
    {
        output->setMuted(false);
    }
}

void Widget::setPlayerVolume(int volume)
{
    output->setVolume(volume);
}

void Widget::initUi()
{
    //设置窗口标题
    this->setWindowIcon(QIcon(":/images/tubiao.png"));

    //option + enter
    //f1 for help
    this->setWindowFlag(Qt::FramelessWindowHint, true); //delete the tabColumn
    connect(ui->quit, &QPushButton::clicked, this, &Widget::close); // close the window

    //设置背景透明
    setAttribute(Qt::WA_TranslucentBackground, true);

    //添加阴影效果
    QGraphicsDropShadowEffect* shadowEffect = new QGraphicsDropShadowEffect(this);
    shadowEffect->setOffset(0, 0); //设置偏移位置，0，0是围在窗口四周
    shadowEffect->setColor("#000000"); //黑色
    shadowEffect->setBlurRadius(10); //设置阴影大小
    this->setGraphicsEffect(shadowEffect);

    //取消横向拖动条
    ui->scrollArea->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);

    //设置输入框提示
    ui->lineEdit->setPlaceholderText("输入你想找的音乐吧...");

    //设置bodyLeft中的按钮信息
    ui->recm->setIconAndText(":/images/rec.png", "推荐", 0);
    ui->like->setIconAndText(":/images/like.png", "我喜欢", 1);
    ui->local->setIconAndText(":/images/local.png", "本地下载", 2);
    ui->recent->setIconAndText(":/images/recent.png", "最近播放", 3);

    //设置默认页面
    ui->stackedWidget->setCurrentIndex(0);
    ui->recm->showAnimation();
    ui->recm->highLighting();

    std::mt19937 g1(time(0));
    std::mt19937 g2(time(0) + 100);
    ui->recToday->initRecBoxUi(randomPiction(g1), 1);
    ui->supplyMusic->initRecBoxUi(randomPiction(g2), 2);
    ui->recToday->createRecBoxItem();
    ui->supplyMusic->createRecBoxItem();

    //设置commonPage
    ui->likePage->setMusicListType(PageType::LIKE_PAGE);
    ui->likePage->setCommonPageUi("我喜欢", ":/images/ilikebg.png");

    ui->localPage->setMusicListType(PageType::LOCAL_PAGE);
    ui->localPage->setCommonPageUi("本地音乐", ":/images/localbg.png");

    ui->recentPage->setMusicListType(PageType::RECENT_PAGE);
    ui->recentPage->setCommonPageUi("最近播放", ":/images/recentbg.png");

    //音量调节页面
    volumeTool = new VolumeTool(this);
    volumeTool->hide();
}

//实现左键拖拽改变窗口位置的效果
void Widget::mousePressEvent(QMouseEvent* event)
{
    if(Qt::LeftButton == event->button()) //左键拖拽
    {
        //获取窗口左上角在整个屏幕中的位置（全局坐标-局部坐标）
        dragPosition = event->globalPos() - geometry().topLeft();
        return;
    }
    QWidget::mousePressEvent(event); //不需要重写的部分交给父类处理
}

void Widget::setStackWidgetIndex(int id)
{
    ui->stackedWidget->setCurrentIndex(id);

    QList<BtForm*> btFormList = this->findChildren<BtForm*>();
    for(auto& item : btFormList)
    {
        if(item->getPageId() != id)
        {
            item->setOriginalStyleSheet();
            item->hideAnimation();
        }
        else
        {
            item->showAnimation();
            item->highLighting();
        }
    }
}

void Widget::updateLikeMusicAndPage(bool isLike, const QString &musicId)
{
    auto it = musicList.findMusicByMusicId(musicId);
    if(it != musicList.end())
        it->setIsLike(isLike);
    ui->likePage->refresh(musicList);
    ui->localPage->refresh(musicList);
    ui->recentPage->refresh(musicList);
}


void Widget::mouseMoveEvent(QMouseEvent* event)
{
    if(Qt::LeftButton == event->buttons())
    {
        //根据鼠标当前位置设置新的位置
        move(event->globalPos() - dragPosition);
        return;
    }
    QWidget::mouseMoveEvent(event); //不需要重写的部分交给父类处理
}

////////////音乐播放相关////////////

void Widget::onPlayMusic()
{
    if(player->playbackState() == QMediaPlayer::PlayingState)
    {
        player->pause();
        ui->play->setStyleSheet("background-image: url(:/images/play3.png);background-position: center center;");
    }
    else if(player->playbackState() == QMediaPlayer::PausedState)
    {
        player->play();
        //ui->play->setIcon(QIcon(":/images/play_on.png"));
        ui->play->setStyleSheet("background-image: url(:/images/play_on.png);background-position: center center;");
    }
    else if(player->playbackState() == QMediaPlayer::StoppedState)
    {
        player->play();
        //ui->play->setIcon(QIcon(":/images/play_on.png"));
        ui->play->setStyleSheet("background-image: url(:/images/play_on.png);background-position: center center;");
    }
    else {
        qDebug() << "error occurs in music playing";
    }
}

void Widget::playUp()
{
    QUrl url;
    if(playBackMode == Loop)
    {
        currentIndex++;
        if(currentIndex > playlist->mediaCount() - 1)
        {
            currentIndex = 0;
        }
        setRecentMusic(currentIndex);
        qDebug() << "currentIndex" << currentIndex;
        qDebug() << "mediaCount" << playlist->mediaCount();
        url = playlist->media(currentIndex);
        player->setSource(url);
        player->play();
    }
    else if(playBackMode == Random)
    {
        currentIndex = rand() % (playlist->mediaCount());
        setRecentMusic(currentIndex);
        url = playlist->media(currentIndex);
        player->setSource(url);
        player->play();
    }
    else if(playBackMode == CurrentItemInLoop)
    {
        url = playlist->media(currentIndex);
        player->setSource(url);
        player->play();
    }
    ui->play->setStyleSheet("background-image: url(:/images/play_on.png);background-position: center center;");
    updateMusicInfo();
}

void Widget::playDown()
{   
    if(playBackMode == Loop)
    {
        currentIndex--;
        if(currentIndex < 0)
        {
            currentIndex = playlist->mediaCount() - 1;
        }
        setRecentMusic(currentIndex);
        QUrl url = playlist->media(currentIndex);
        player->setSource(url);
        player->play();
    }
    else if(playBackMode == Random)
    {
        currentIndex = rand() % (playlist->mediaCount());
        QUrl url = playlist->media(currentIndex);
        setRecentMusic(currentIndex);
        player->setSource(url);
        player->play();
    }
    else if(playBackMode == CurrentItemInLoop)
    {
        QUrl url = playlist->media(currentIndex);
        player->setSource(url);
        player->play();
    }
    ui->play->setStyleSheet("background-image: url(:/images/play_on.png);background-position: center center;");
    updateMusicInfo();
}

void Widget::onPlayBackModeClicked()
{
    //列表循环---> 单圈循环---> 随机播放
    //根据当前播放模式，切换下一个播放模式（默认是循环播放）
    if(playBackMode == Loop)
    {
        playBackMode = CurrentItemInLoop;
        ui->playMode->setStyleSheet("background-image:url(:/images/single_play.png); background-position: center center");
        ui->playMode->setToolTip("单曲循环");
    }
    else if(playBackMode == CurrentItemInLoop)
    {
        playBackMode = Random;
        ui->playMode->setStyleSheet("background-image:url(:/images/shuffle_2.png); background-position: center center");
        ui->playMode->setToolTip("随机播放");
    }
    else if(playBackMode == Random)
    {
        playBackMode = Loop;
        ui->playMode->setStyleSheet("background-image:url(:/images/order_play.png); background-position: center center");
        ui->playMode->setToolTip("列表循环");
    }
    else
    {
        qDebug() << "Unknown playbackmode";
    }
}

void Widget::onPlayAll(PageType pageType)
{
    CommonPage* page;

    switch(pageType)
    {
    case LIKE_PAGE:
        page = ui->likePage;
        break;
    case LOCAL_PAGE:
        page = ui->localPage;
        break;
    case RECENT_PAGE:
        page = ui->recentPage;
        break;
    default:
        qDebug() << "未支持的全部播放模式";
    }

    playAllOnCommonPage(page, 0);
    ui->play->setStyleSheet("background-image: url(:/images/play_on.png);background-position: center center;");
}

void Widget::playAllOnCommonPage(CommonPage* page, int index)
{
    currentPage = page;
    playlist->clear();
    page->addMusicToPlaylist(musicList, playlist);
    player->setSource(playlist->media(index));

    playBackMode = Loop;
    currentIndex = index;
    player->play();

    setRecentMusic(currentIndex);
    updateMusicInfo();
}

void Widget::playClickedMusic(CommonPage* page, int index)
{
    //qDebug() << "******&^%&*(*&^%$^&*()";
    playAllOnCommonPage(page, index);
    ui->play->setStyleSheet("background-image: url(:/images/play_on.png);background-position: center center;");
}

void Widget::autoSwitch(int status)
{
    if(status == QMediaPlayer::EndOfMedia)
    {
        playUp();
    }
}

void Widget::updateMusicInfo()
{
    QString musicId = currentPage->getMusicByIndex(currentIndex);
    auto it = musicList.findMusicByMusicId(musicId);
    QString musicName("未知歌名");
    QString singerName("未知歌手");
    if(it != musicList.end())
    {
        musicName = it->getMusicName();
        singerName = it->getMusicSinger();
    }
    ui->musicName->setText(musicName);
    ui->musicSinger->setText(singerName);

    /*
    QMediaMetaData metaData;
    metaData = player->metaData();
    QVariant imageVariant = metaData[QMediaMetaData::ThumbnailImage];
    if(imageVariant.isValid())
    {
        QImage image = imageVariant.value<QImage>();
        ui->musicCover->setPixmap(QPixmap::fromImage(image));
        ui->musicCover->setScaledContents(true);
        qDebug() << "set cover******************";
    }
    else
    {
        qDebug() << "no cover***************8";
        QString path(":/images/non-music.png");
        ui->musicCover->setPixmap(path);
        ui->musicCover->setScaledContents(true);
    }
    */

    QVariant imageVariant = it->getMusicCover();
    if(imageVariant.isValid())
    {
        QImage image = imageVariant.value<QImage>();
        ui->musicCover->setPixmap(QPixmap::fromImage(image));
        currentPage->updateMusicCover(imageVariant);
        qDebug() << "set cover******************";
    }
    else
    {
        qDebug() << "no cover***************8";
        QString path(":/images/non-music.png");
        currentPage->updateMusicCover(imageVariant);
        ui->musicCover->setPixmap(path);
    }
    ui->musicCover->setScaledContents(true);
}

