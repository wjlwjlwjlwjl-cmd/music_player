/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include <musicslider.h>
#include "btform.h"
#include "commonpage.h"
#include "recbox.h"

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QVBoxLayout *verticalLayout;
    QWidget *background;
    QVBoxLayout *verticalLayout_2;
    QWidget *head;
    QHBoxLayout *horizontalLayout_2;
    QWidget *headLeft;
    QHBoxLayout *horizontalLayout_3;
    QLabel *logo;
    QWidget *headRight;
    QHBoxLayout *horizontalLayout_4;
    QLineEdit *searchBox;
    QWidget *settingBox;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *skin;
    QPushButton *min;
    QPushButton *max;
    QPushButton *quit;
    QWidget *body;
    QHBoxLayout *horizontalLayout_5;
    QWidget *bodyLeft;
    QVBoxLayout *verticalLayout_3;
    QWidget *leftBox;
    QVBoxLayout *verticalLayout_4;
    QWidget *onlineMusic;
    QVBoxLayout *verticalLayout_5;
    QLabel *label_2;
    BtForm *recm;
    QWidget *myMusic;
    QVBoxLayout *verticalLayout_6;
    QLabel *label_3;
    BtForm *like;
    BtForm *local;
    BtForm *recent;
    QSpacerItem *verticalSpacer;
    QWidget *bodyRight;
    QVBoxLayout *verticalLayout_7;
    QStackedWidget *stackedWidget;
    QWidget *recmPage;
    QScrollArea *scrollArea;
    QWidget *recMusicBox;
    QVBoxLayout *verticalLayout_9;
    QLabel *recmText;
    QLabel *recMusicToday;
    recBox *recToday;
    QLabel *musicSupply;
    recBox *supplyMusic;
    CommonPage *likePage;
    CommonPage *localPage;
    CommonPage *recentPage;
    CommonPage *searchPage;
    MusicSlider *progressBar;
    QVBoxLayout *verticalLayout_8;
    QWidget *controlBox;
    QHBoxLayout *horizontalLayout_6;
    QWidget *play_1;
    QGridLayout *gridLayout;
    QLabel *musicSinger;
    QLabel *musicName;
    QLabel *musicCover;
    QWidget *play_2;
    QWidget *play_4;
    QHBoxLayout *horizontalLayout_7;
    QPushButton *playMode;
    QPushButton *playDown;
    QPushButton *play;
    QPushButton *playUp;
    QPushButton *Volumn;
    QPushButton *addLocal;
    QWidget *play_3;
    QHBoxLayout *horizontalLayout_8;
    QLabel *label_8;
    QLabel *currentTime;
    QLabel *line;
    QLabel *totalTime;
    QPushButton *lrcWord;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName("Widget");
        Widget->resize(1040, 700);
        Widget->setStyleSheet(QString::fromUtf8(""));
        verticalLayout = new QVBoxLayout(Widget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        background = new QWidget(Widget);
        background->setObjectName("background");
        background->setStyleSheet(QString::fromUtf8(""));
        verticalLayout_2 = new QVBoxLayout(background);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        head = new QWidget(background);
        head->setObjectName("head");
        head->setMinimumSize(QSize(0, 80));
        head->setMaximumSize(QSize(16777215, 80));
        head->setStyleSheet(QString::fromUtf8(""));
        horizontalLayout_2 = new QHBoxLayout(head);
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        headLeft = new QWidget(head);
        headLeft->setObjectName("headLeft");
        headLeft->setMinimumSize(QSize(200, 0));
        headLeft->setMaximumSize(QSize(200, 16777215));
        headLeft->setStyleSheet(QString::fromUtf8("background-color: #F0F0F0;"));
        horizontalLayout_3 = new QHBoxLayout(headLeft);
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalLayout_3->setContentsMargins(0, 0, 0, 0);
        logo = new QLabel(headLeft);
        logo->setObjectName("logo");
        logo->setStyleSheet(QString::fromUtf8("border-radius:0px;\n"
"background-image: url(:/images/Logo.png);\n"
"background-repeat: no-repeat;\n"
"border:none;\n"
"background-position:center center"));
        logo->setScaledContents(true);

        horizontalLayout_3->addWidget(logo);


        horizontalLayout_2->addWidget(headLeft);

        headRight = new QWidget(head);
        headRight->setObjectName("headRight");
        headRight->setStyleSheet(QString::fromUtf8("background-color: #F5F5F5"));
        horizontalLayout_4 = new QHBoxLayout(headRight);
        horizontalLayout_4->setSpacing(0);
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        horizontalLayout_4->setContentsMargins(8, 0, 0, 0);
        searchBox = new QLineEdit(headRight);
        searchBox->setObjectName("searchBox");
        searchBox->setMinimumSize(QSize(0, 40));
        searchBox->setMaximumSize(QSize(16777215, 40));
        searchBox->setStyleSheet(QString::fromUtf8("background-color: #e3e3e3;\n"
"border-radius:17px;\n"
"padding-left:17px;\n"
"color: black;\n"
"font-size:20;\n"
"placeholder: \"\346\220\234\347\264\242\346\241\206\";"));

        horizontalLayout_4->addWidget(searchBox);

        settingBox = new QWidget(headRight);
        settingBox->setObjectName("settingBox");
        settingBox->setMinimumSize(QSize(500, 0));
        settingBox->setMaximumSize(QSize(500, 16777215));
        settingBox->setStyleSheet(QString::fromUtf8("QPushButton\n"
"{\n"
"	border: none;\n"
"	border-radius:0px;\n"
"	background-repeat:no-repeat;\n"
"	background-position:center center;\n"
"}\n"
"\n"
"QPushButton:hover\n"
"{\n"
"background-color: rgba(230, 0, 0, 0.5);\n"
"}"));
        horizontalLayout = new QHBoxLayout(settingBox);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalSpacer = new QSpacerItem(60, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        skin = new QPushButton(settingBox);
        skin->setObjectName("skin");
        skin->setMaximumSize(QSize(30, 30));
        skin->setStyleSheet(QString::fromUtf8("background-image:url(:/images/skin.png)"));

        horizontalLayout->addWidget(skin);

        min = new QPushButton(settingBox);
        min->setObjectName("min");
        min->setMaximumSize(QSize(30, 30));
        min->setStyleSheet(QString::fromUtf8("background-image: url(:/images/min.png)"));

        horizontalLayout->addWidget(min);

        max = new QPushButton(settingBox);
        max->setObjectName("max");
        max->setMaximumSize(QSize(30, 30));
        max->setStyleSheet(QString::fromUtf8("background-image:url(:/images/max.png)"));

        horizontalLayout->addWidget(max);

        quit = new QPushButton(settingBox);
        quit->setObjectName("quit");
        quit->setMaximumSize(QSize(30, 30));
        quit->setStyleSheet(QString::fromUtf8("background-image:url(:/images/quit.png)"));

        horizontalLayout->addWidget(quit);


        horizontalLayout_4->addWidget(settingBox);


        horizontalLayout_2->addWidget(headRight);


        verticalLayout_2->addWidget(head);

        body = new QWidget(background);
        body->setObjectName("body");
        body->setStyleSheet(QString::fromUtf8(""));
        horizontalLayout_5 = new QHBoxLayout(body);
        horizontalLayout_5->setSpacing(0);
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        horizontalLayout_5->setContentsMargins(0, 0, 0, 0);
        bodyLeft = new QWidget(body);
        bodyLeft->setObjectName("bodyLeft");
        bodyLeft->setMinimumSize(QSize(200, 0));
        bodyLeft->setMaximumSize(QSize(200, 16777215));
        bodyLeft->setStyleSheet(QString::fromUtf8("#bodyLeft{\n"
"background-color: #f0f0f0\n"
"}"));
        verticalLayout_3 = new QVBoxLayout(bodyLeft);
        verticalLayout_3->setSpacing(0);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        leftBox = new QWidget(bodyLeft);
        leftBox->setObjectName("leftBox");
        leftBox->setMinimumSize(QSize(200, 400));
        leftBox->setMaximumSize(QSize(16777215, 400));
        leftBox->setStyleSheet(QString::fromUtf8(""));
        verticalLayout_4 = new QVBoxLayout(leftBox);
        verticalLayout_4->setSpacing(0);
        verticalLayout_4->setObjectName("verticalLayout_4");
        verticalLayout_4->setContentsMargins(0, 0, 0, 0);
        onlineMusic = new QWidget(leftBox);
        onlineMusic->setObjectName("onlineMusic");
        onlineMusic->setStyleSheet(QString::fromUtf8(""));
        verticalLayout_5 = new QVBoxLayout(onlineMusic);
        verticalLayout_5->setObjectName("verticalLayout_5");
        label_2 = new QLabel(onlineMusic);
        label_2->setObjectName("label_2");
        label_2->setMaximumSize(QSize(16777215, 50));
        label_2->setStyleSheet(QString::fromUtf8("color:black;\n"
"font-size:15px"));

        verticalLayout_5->addWidget(label_2);

        recm = new BtForm(onlineMusic);
        recm->setObjectName("recm");
        recm->setMaximumSize(QSize(16777215, 40));

        verticalLayout_5->addWidget(recm);


        verticalLayout_4->addWidget(onlineMusic);

        myMusic = new QWidget(leftBox);
        myMusic->setObjectName("myMusic");
        myMusic->setStyleSheet(QString::fromUtf8(""));
        verticalLayout_6 = new QVBoxLayout(myMusic);
        verticalLayout_6->setObjectName("verticalLayout_6");
        label_3 = new QLabel(myMusic);
        label_3->setObjectName("label_3");
        label_3->setMaximumSize(QSize(16777215, 60));
        label_3->setStyleSheet(QString::fromUtf8("color:black;\n"
"font-size:15px"));

        verticalLayout_6->addWidget(label_3);

        like = new BtForm(myMusic);
        like->setObjectName("like");
        like->setMaximumSize(QSize(16777215, 40));

        verticalLayout_6->addWidget(like);

        local = new BtForm(myMusic);
        local->setObjectName("local");
        local->setMaximumSize(QSize(16777215, 40));

        verticalLayout_6->addWidget(local);

        recent = new BtForm(myMusic);
        recent->setObjectName("recent");
        recent->setMaximumSize(QSize(16777215, 40));

        verticalLayout_6->addWidget(recent);


        verticalLayout_4->addWidget(myMusic);


        verticalLayout_3->addWidget(leftBox);

        verticalSpacer = new QSpacerItem(20, 217, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_3->addItem(verticalSpacer);


        horizontalLayout_5->addWidget(bodyLeft);

        bodyRight = new QWidget(body);
        bodyRight->setObjectName("bodyRight");
        bodyRight->setStyleSheet(QString::fromUtf8("#bodyRight\n"
"{\n"
"background-color:#f5f5f5;\n"
"}"));
        verticalLayout_7 = new QVBoxLayout(bodyRight);
        verticalLayout_7->setSpacing(0);
        verticalLayout_7->setObjectName("verticalLayout_7");
        verticalLayout_7->setContentsMargins(0, 0, 0, 0);
        stackedWidget = new QStackedWidget(bodyRight);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setStyleSheet(QString::fromUtf8("background: #f1f1f1"));
        recmPage = new QWidget();
        recmPage->setObjectName("recmPage");
        recmPage->setMinimumSize(QSize(840, 0));
        recmPage->setMaximumSize(QSize(840, 16777215));
        scrollArea = new QScrollArea(recmPage);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setGeometry(QRect(0, 0, 840, 530));
        scrollArea->setMinimumSize(QSize(840, 0));
        scrollArea->setMaximumSize(QSize(840, 16777215));
        scrollArea->setStyleSheet(QString::fromUtf8("QLabel\n"
"{\n"
"	color:black\n"
"}"));
        scrollArea->setWidgetResizable(true);
        recMusicBox = new QWidget();
        recMusicBox->setObjectName("recMusicBox");
        recMusicBox->setGeometry(QRect(0, 0, 840, 512));
        recMusicBox->setMinimumSize(QSize(840, 0));
        recMusicBox->setMaximumSize(QSize(840, 1666257));
        verticalLayout_9 = new QVBoxLayout(recMusicBox);
        verticalLayout_9->setObjectName("verticalLayout_9");
        recmText = new QLabel(recMusicBox);
        recmText->setObjectName("recmText");
        recmText->setMinimumSize(QSize(0, 50));
        recmText->setMaximumSize(QSize(16777215, 50));
        QFont font;
        font.setFamilies({QString::fromUtf8("Academy Engraved LET")});
        font.setPointSize(32);
        recmText->setFont(font);

        verticalLayout_9->addWidget(recmText);

        recMusicToday = new QLabel(recMusicBox);
        recMusicToday->setObjectName("recMusicToday");
        recMusicToday->setMinimumSize(QSize(0, 30));
        recMusicToday->setMaximumSize(QSize(16777215, 30));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Academy Engraved LET")});
        font1.setPointSize(20);
        recMusicToday->setFont(font1);

        verticalLayout_9->addWidget(recMusicToday);

        recToday = new recBox(recMusicBox);
        recToday->setObjectName("recToday");

        verticalLayout_9->addWidget(recToday);

        musicSupply = new QLabel(recMusicBox);
        musicSupply->setObjectName("musicSupply");
        musicSupply->setMinimumSize(QSize(0, 30));
        musicSupply->setMaximumSize(QSize(16777215, 30));
        musicSupply->setFont(font1);

        verticalLayout_9->addWidget(musicSupply);

        supplyMusic = new recBox(recMusicBox);
        supplyMusic->setObjectName("supplyMusic");

        verticalLayout_9->addWidget(supplyMusic);

        scrollArea->setWidget(recMusicBox);
        stackedWidget->addWidget(recmPage);
        likePage = new CommonPage();
        likePage->setObjectName("likePage");
        stackedWidget->addWidget(likePage);
        localPage = new CommonPage();
        localPage->setObjectName("localPage");
        stackedWidget->addWidget(localPage);
        recentPage = new CommonPage();
        recentPage->setObjectName("recentPage");
        stackedWidget->addWidget(recentPage);
        searchPage = new CommonPage();
        searchPage->setObjectName("searchPage");
        stackedWidget->addWidget(searchPage);

        verticalLayout_7->addWidget(stackedWidget);

        progressBar = new MusicSlider(bodyRight);
        progressBar->setObjectName("progressBar");
        progressBar->setMinimumSize(QSize(0, 30));
        progressBar->setMaximumSize(QSize(16777215, 30));
        progressBar->setStyleSheet(QString::fromUtf8("color:green;"));
        verticalLayout_8 = new QVBoxLayout(progressBar);
        verticalLayout_8->setObjectName("verticalLayout_8");

        verticalLayout_7->addWidget(progressBar);

        controlBox = new QWidget(bodyRight);
        controlBox->setObjectName("controlBox");
        controlBox->setMinimumSize(QSize(0, 60));
        controlBox->setMaximumSize(QSize(16777215, 60));
        controlBox->setStyleSheet(QString::fromUtf8(""));
        horizontalLayout_6 = new QHBoxLayout(controlBox);
        horizontalLayout_6->setSpacing(0);
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        horizontalLayout_6->setContentsMargins(0, 0, 0, 0);
        play_1 = new QWidget(controlBox);
        play_1->setObjectName("play_1");
        play_1->setStyleSheet(QString::fromUtf8(""));
        gridLayout = new QGridLayout(play_1);
        gridLayout->setObjectName("gridLayout");
        musicSinger = new QLabel(play_1);
        musicSinger->setObjectName("musicSinger");
        musicSinger->setStyleSheet(QString::fromUtf8("color:blcak"));

        gridLayout->addWidget(musicSinger, 1, 1, 1, 1);

        musicName = new QLabel(play_1);
        musicName->setObjectName("musicName");
        musicName->setStyleSheet(QString::fromUtf8("color:black"));

        gridLayout->addWidget(musicName, 0, 1, 1, 1);

        musicCover = new QLabel(play_1);
        musicCover->setObjectName("musicCover");
        musicCover->setMinimumSize(QSize(36, 0));
        musicCover->setMaximumSize(QSize(36, 16777215));
        musicCover->setStyleSheet(QString::fromUtf8("color:black"));

        gridLayout->addWidget(musicCover, 0, 0, 2, 1);


        horizontalLayout_6->addWidget(play_1);

        play_2 = new QWidget(controlBox);
        play_2->setObjectName("play_2");
        play_2->setStyleSheet(QString::fromUtf8("QPushButton\n"
"{\n"
"	border:none;\n"
"	background-repeat: no-repeat;\n"
"}\n"
"QPushButton:hover\n"
"{\n"
"	background-color: rgba(220,220,220,0.5);\n"
"}"));
        play_4 = new QWidget(play_2);
        play_4->setObjectName("play_4");
        play_4->setGeometry(QRect(0, 0, 274, 42));
        play_4->setStyleSheet(QString::fromUtf8(""));
        horizontalLayout_7 = new QHBoxLayout(play_4);
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        playMode = new QPushButton(play_4);
        playMode->setObjectName("playMode");
        playMode->setMinimumSize(QSize(30, 30));
        playMode->setMaximumSize(QSize(30, 30));
        playMode->setStyleSheet(QString::fromUtf8("background-image: url(:/images/order_play.png);\n"
"background-position: center center"));

        horizontalLayout_7->addWidget(playMode);

        playDown = new QPushButton(play_4);
        playDown->setObjectName("playDown");
        playDown->setMinimumSize(QSize(30, 30));
        playDown->setMaximumSize(QSize(30, 30));
        playDown->setStyleSheet(QString::fromUtf8("background-image: url(:/images/up.png);\n"
"background-position: center center;"));

        horizontalLayout_7->addWidget(playDown);

        play = new QPushButton(play_4);
        play->setObjectName("play");
        play->setMinimumSize(QSize(30, 30));
        play->setMaximumSize(QSize(30, 30));
        play->setStyleSheet(QString::fromUtf8("background-image: url(:/images/play3.png);\n"
"background-position: center center;"));

        horizontalLayout_7->addWidget(play);

        playUp = new QPushButton(play_4);
        playUp->setObjectName("playUp");
        playUp->setMinimumSize(QSize(30, 30));
        playUp->setMaximumSize(QSize(30, 30));
        playUp->setStyleSheet(QString::fromUtf8("background-image: url(:/images/down.png);\n"
"background-position: center center"));

        horizontalLayout_7->addWidget(playUp);

        Volumn = new QPushButton(play_4);
        Volumn->setObjectName("Volumn");
        Volumn->setMinimumSize(QSize(30, 30));
        Volumn->setMaximumSize(QSize(30, 30));
        Volumn->setStyleSheet(QString::fromUtf8("background-image: url(:/images/volumn.png);\n"
"background-position:center center"));

        horizontalLayout_7->addWidget(Volumn);

        addLocal = new QPushButton(play_4);
        addLocal->setObjectName("addLocal");
        addLocal->setMinimumSize(QSize(30, 30));
        addLocal->setMaximumSize(QSize(30, 30));
        addLocal->setStyleSheet(QString::fromUtf8("background-image: url(:/images/add.png);\n"
"background-position: center center"));

        horizontalLayout_7->addWidget(addLocal);


        horizontalLayout_6->addWidget(play_2);

        play_3 = new QWidget(controlBox);
        play_3->setObjectName("play_3");
        play_3->setStyleSheet(QString::fromUtf8("#lrcWord:hover\n"
"{\n"
"	background-color: rgba(220, 220, 220, 0.5);\n"
"}"));
        horizontalLayout_8 = new QHBoxLayout(play_3);
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        label_8 = new QLabel(play_3);
        label_8->setObjectName("label_8");
        label_8->setMinimumSize(QSize(110, 0));
        label_8->setMaximumSize(QSize(100, 16777215));

        horizontalLayout_8->addWidget(label_8);

        currentTime = new QLabel(play_3);
        currentTime->setObjectName("currentTime");
        currentTime->setMaximumSize(QSize(40, 16777215));
        currentTime->setStyleSheet(QString::fromUtf8("color:black;"));

        horizontalLayout_8->addWidget(currentTime);

        line = new QLabel(play_3);
        line->setObjectName("line");
        line->setMinimumSize(QSize(10, 0));
        line->setMaximumSize(QSize(10, 30));
        line->setStyleSheet(QString::fromUtf8("color:black"));

        horizontalLayout_8->addWidget(line);

        totalTime = new QLabel(play_3);
        totalTime->setObjectName("totalTime");
        totalTime->setMaximumSize(QSize(40, 16777215));
        totalTime->setStyleSheet(QString::fromUtf8("color:black"));

        horizontalLayout_8->addWidget(totalTime);

        lrcWord = new QPushButton(play_3);
        lrcWord->setObjectName("lrcWord");
        lrcWord->setMinimumSize(QSize(30, 30));
        lrcWord->setMaximumSize(QSize(30, 30));
        lrcWord->setStyleSheet(QString::fromUtf8("border: none;\n"
"background-image: url(:/images/changpianji1.png);\n"
"background-repeat: no-repeat;\n"
"background-position: center center;\n"
"color:black"));

        horizontalLayout_8->addWidget(lrcWord);


        horizontalLayout_6->addWidget(play_3);


        verticalLayout_7->addWidget(controlBox);


        horizontalLayout_5->addWidget(bodyRight);


        verticalLayout_2->addWidget(body);


        verticalLayout->addWidget(background);


        retranslateUi(Widget);

        stackedWidget->setCurrentIndex(4);


        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "Widget", nullptr));
        logo->setText(QString());
        searchBox->setText(QString());
        skin->setText(QString());
        min->setText(QString());
        max->setText(QString());
        quit->setText(QString());
        label_2->setText(QCoreApplication::translate("Widget", "\345\234\250\347\272\277\351\237\263\344\271\220", nullptr));
        label_3->setText(QCoreApplication::translate("Widget", "\346\210\221\347\232\204\351\237\263\344\271\220", nullptr));
        recmText->setText(QCoreApplication::translate("Widget", "\346\216\250\350\215\220", nullptr));
        recMusicToday->setText(QCoreApplication::translate("Widget", "\344\273\212\346\227\245\344\270\272\344\275\240\346\216\250\350\215\220", nullptr));
        musicSupply->setText(QCoreApplication::translate("Widget", "\344\275\240\347\232\204\351\237\263\344\271\220\350\241\245\347\273\231", nullptr));
        musicSinger->setText(QCoreApplication::translate("Widget", "\346\255\214\346\211\213", nullptr));
        musicName->setText(QCoreApplication::translate("Widget", "\346\255\214\345\220\215", nullptr));
        musicCover->setText(QCoreApplication::translate("Widget", "\345\233\276\347\211\207", nullptr));
        playMode->setText(QString());
        playDown->setText(QString());
        play->setText(QString());
        playUp->setText(QString());
        Volumn->setText(QString());
        addLocal->setText(QString());
        label_8->setText(QString());
        currentTime->setText(QCoreApplication::translate("Widget", "00:00", nullptr));
        line->setText(QCoreApplication::translate("Widget", "/", nullptr));
        totalTime->setText(QCoreApplication::translate("Widget", "00:00", nullptr));
        lrcWord->setText(QCoreApplication::translate("Widget", "\350\257\215", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
