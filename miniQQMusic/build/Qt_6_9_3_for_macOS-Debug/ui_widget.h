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
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QVBoxLayout *verticalLayout;
    QWidget *background;
    QVBoxLayout *verticalLayout_2;
    QWidget *head;
    QHBoxLayout *horizontalLayout_2;
    QWidget *widget;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label;
    QWidget *widget_2;
    QHBoxLayout *horizontalLayout_4;
    QLineEdit *lineEdit;
    QWidget *widget_3;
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
    QWidget *recm;
    QWidget *myMusic;
    QVBoxLayout *verticalLayout_6;
    QLabel *label_3;
    QWidget *like;
    QWidget *local;
    QWidget *recent;
    QSpacerItem *verticalSpacer;
    QWidget *bodyRight;
    QVBoxLayout *verticalLayout_7;
    QStackedWidget *stackedWidget;
    QWidget *recPage;
    QLabel *label_4;
    QWidget *likePage;
    QLabel *label_5;
    QWidget *localPage;
    QLabel *label_6;
    QWidget *recentPage;
    QLabel *label_7;
    QWidget *progressBar;
    QWidget *controlBox;
    QHBoxLayout *horizontalLayout_6;
    QWidget *play_1;
    QGridLayout *gridLayout;
    QLabel *musicCover;
    QLabel *musicName;
    QLabel *musicSinger;
    QWidget *play_2;
    QWidget *play_4;
    QHBoxLayout *horizontalLayout_7;
    QPushButton *playMode;
    QPushButton *playDown;
    QPushButton *play;
    QPushButton *playUp;
    QPushButton *addLocal;
    QPushButton *volume;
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
        background->setStyleSheet(QString::fromUtf8("background-color:rgb(166, 254, 255);\n"
"margin: 0"));
        verticalLayout_2 = new QVBoxLayout(background);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        head = new QWidget(background);
        head->setObjectName("head");
        head->setMinimumSize(QSize(0, 80));
        head->setMaximumSize(QSize(16777215, 80));
        head->setStyleSheet(QString::fromUtf8("background-color:rgb(111, 182, 255);\n"
"margin:0"));
        horizontalLayout_2 = new QHBoxLayout(head);
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        widget = new QWidget(head);
        widget->setObjectName("widget");
        widget->setMinimumSize(QSize(200, 0));
        widget->setMaximumSize(QSize(200, 16777215));
        widget->setStyleSheet(QString::fromUtf8("background-color:purple"));
        horizontalLayout_3 = new QHBoxLayout(widget);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        label = new QLabel(widget);
        label->setObjectName("label");
        label->setStyleSheet(QString::fromUtf8("color:black;\n"
"font-size: 30px"));
        label->setScaledContents(true);

        horizontalLayout_3->addWidget(label);


        horizontalLayout_2->addWidget(widget);

        widget_2 = new QWidget(head);
        widget_2->setObjectName("widget_2");
        widget_2->setStyleSheet(QString::fromUtf8("background-color:orange"));
        horizontalLayout_4 = new QHBoxLayout(widget_2);
        horizontalLayout_4->setSpacing(0);
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        horizontalLayout_4->setContentsMargins(0, 0, 0, 0);
        lineEdit = new QLineEdit(widget_2);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setMinimumSize(QSize(0, 40));
        lineEdit->setMaximumSize(QSize(16777215, 40));
        lineEdit->setStyleSheet(QString::fromUtf8("color:black;\n"
"background-color:grey"));

        horizontalLayout_4->addWidget(lineEdit);

        widget_3 = new QWidget(widget_2);
        widget_3->setObjectName("widget_3");
        widget_3->setMinimumSize(QSize(500, 0));
        widget_3->setMaximumSize(QSize(500, 16777215));
        horizontalLayout = new QHBoxLayout(widget_3);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalSpacer = new QSpacerItem(60, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        skin = new QPushButton(widget_3);
        skin->setObjectName("skin");
        skin->setMaximumSize(QSize(30, 30));
        skin->setStyleSheet(QString::fromUtf8("background-color:black;\n"
"color:black"));

        horizontalLayout->addWidget(skin);

        min = new QPushButton(widget_3);
        min->setObjectName("min");
        min->setMaximumSize(QSize(30, 30));

        horizontalLayout->addWidget(min);

        max = new QPushButton(widget_3);
        max->setObjectName("max");
        max->setMaximumSize(QSize(30, 30));

        horizontalLayout->addWidget(max);

        quit = new QPushButton(widget_3);
        quit->setObjectName("quit");
        quit->setMaximumSize(QSize(30, 30));

        horizontalLayout->addWidget(quit);


        horizontalLayout_4->addWidget(widget_3);


        horizontalLayout_2->addWidget(widget_2);


        verticalLayout_2->addWidget(head);

        body = new QWidget(background);
        body->setObjectName("body");
        body->setStyleSheet(QString::fromUtf8("background-color:rgb(189, 255, 234)"));
        horizontalLayout_5 = new QHBoxLayout(body);
        horizontalLayout_5->setSpacing(0);
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        horizontalLayout_5->setContentsMargins(0, 0, 0, 0);
        bodyLeft = new QWidget(body);
        bodyLeft->setObjectName("bodyLeft");
        bodyLeft->setMinimumSize(QSize(200, 0));
        bodyLeft->setMaximumSize(QSize(200, 16777215));
        bodyLeft->setStyleSheet(QString::fromUtf8("background-color:#f0f0f0"));
        verticalLayout_3 = new QVBoxLayout(bodyLeft);
        verticalLayout_3->setSpacing(0);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        leftBox = new QWidget(bodyLeft);
        leftBox->setObjectName("leftBox");
        leftBox->setMinimumSize(QSize(200, 400));
        leftBox->setMaximumSize(QSize(16777215, 400));
        leftBox->setStyleSheet(QString::fromUtf8("background-color:pink"));
        verticalLayout_4 = new QVBoxLayout(leftBox);
        verticalLayout_4->setSpacing(0);
        verticalLayout_4->setObjectName("verticalLayout_4");
        verticalLayout_4->setContentsMargins(0, 0, 0, 0);
        onlineMusic = new QWidget(leftBox);
        onlineMusic->setObjectName("onlineMusic");
        onlineMusic->setStyleSheet(QString::fromUtf8("background-color:yellow"));
        verticalLayout_5 = new QVBoxLayout(onlineMusic);
        verticalLayout_5->setObjectName("verticalLayout_5");
        label_2 = new QLabel(onlineMusic);
        label_2->setObjectName("label_2");
        label_2->setMaximumSize(QSize(16777215, 50));
        label_2->setStyleSheet(QString::fromUtf8("color:black;\n"
"font-size:30px"));

        verticalLayout_5->addWidget(label_2);

        recm = new QWidget(onlineMusic);
        recm->setObjectName("recm");
        recm->setStyleSheet(QString::fromUtf8("background-color:blue;"));

        verticalLayout_5->addWidget(recm);


        verticalLayout_4->addWidget(onlineMusic);

        myMusic = new QWidget(leftBox);
        myMusic->setObjectName("myMusic");
        myMusic->setStyleSheet(QString::fromUtf8("background-color:green"));
        verticalLayout_6 = new QVBoxLayout(myMusic);
        verticalLayout_6->setObjectName("verticalLayout_6");
        label_3 = new QLabel(myMusic);
        label_3->setObjectName("label_3");
        label_3->setStyleSheet(QString::fromUtf8("color:black;\n"
"font-size:30px"));

        verticalLayout_6->addWidget(label_3);

        like = new QWidget(myMusic);
        like->setObjectName("like");
        like->setStyleSheet(QString::fromUtf8("background-color:red"));

        verticalLayout_6->addWidget(like);

        local = new QWidget(myMusic);
        local->setObjectName("local");
        local->setStyleSheet(QString::fromUtf8("background-color:lavender;"));

        verticalLayout_6->addWidget(local);

        recent = new QWidget(myMusic);
        recent->setObjectName("recent");
        recent->setStyleSheet(QString::fromUtf8("background-color:rgb(176, 43, 255)"));

        verticalLayout_6->addWidget(recent);


        verticalLayout_4->addWidget(myMusic);


        verticalLayout_3->addWidget(leftBox);

        verticalSpacer = new QSpacerItem(20, 217, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_3->addItem(verticalSpacer);


        horizontalLayout_5->addWidget(bodyLeft);

        bodyRight = new QWidget(body);
        bodyRight->setObjectName("bodyRight");
        bodyRight->setStyleSheet(QString::fromUtf8("background-color:#e5e5e5"));
        verticalLayout_7 = new QVBoxLayout(bodyRight);
        verticalLayout_7->setSpacing(0);
        verticalLayout_7->setObjectName("verticalLayout_7");
        verticalLayout_7->setContentsMargins(0, 0, 0, 0);
        stackedWidget = new QStackedWidget(bodyRight);
        stackedWidget->setObjectName("stackedWidget");
        recPage = new QWidget();
        recPage->setObjectName("recPage");
        label_4 = new QLabel(recPage);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(340, 250, 58, 16));
        label_4->setStyleSheet(QString::fromUtf8("color:black"));
        stackedWidget->addWidget(recPage);
        likePage = new QWidget();
        likePage->setObjectName("likePage");
        label_5 = new QLabel(likePage);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(360, 270, 58, 16));
        label_5->setStyleSheet(QString::fromUtf8("background-color:black"));
        stackedWidget->addWidget(likePage);
        localPage = new QWidget();
        localPage->setObjectName("localPage");
        label_6 = new QLabel(localPage);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(270, 250, 58, 16));
        label_6->setStyleSheet(QString::fromUtf8("color:black"));
        stackedWidget->addWidget(localPage);
        recentPage = new QWidget();
        recentPage->setObjectName("recentPage");
        label_7 = new QLabel(recentPage);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(380, 150, 58, 16));
        label_7->setStyleSheet(QString::fromUtf8("color:black"));
        stackedWidget->addWidget(recentPage);

        verticalLayout_7->addWidget(stackedWidget);

        progressBar = new QWidget(bodyRight);
        progressBar->setObjectName("progressBar");
        progressBar->setMinimumSize(QSize(0, 30));
        progressBar->setMaximumSize(QSize(16777215, 30));
        progressBar->setStyleSheet(QString::fromUtf8("background-color:pink"));

        verticalLayout_7->addWidget(progressBar);

        controlBox = new QWidget(bodyRight);
        controlBox->setObjectName("controlBox");
        controlBox->setMinimumSize(QSize(0, 60));
        controlBox->setMaximumSize(QSize(16777215, 60));
        controlBox->setStyleSheet(QString::fromUtf8("background-color:gray\n"
""));
        horizontalLayout_6 = new QHBoxLayout(controlBox);
        horizontalLayout_6->setSpacing(0);
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        horizontalLayout_6->setContentsMargins(0, 0, 0, 0);
        play_1 = new QWidget(controlBox);
        play_1->setObjectName("play_1");
        play_1->setStyleSheet(QString::fromUtf8("background-color:rgb(96, 255, 56)"));
        gridLayout = new QGridLayout(play_1);
        gridLayout->setObjectName("gridLayout");
        musicCover = new QLabel(play_1);
        musicCover->setObjectName("musicCover");
        musicCover->setStyleSheet(QString::fromUtf8("color:black"));

        gridLayout->addWidget(musicCover, 0, 0, 2, 1);

        musicName = new QLabel(play_1);
        musicName->setObjectName("musicName");
        musicName->setStyleSheet(QString::fromUtf8("color:black"));

        gridLayout->addWidget(musicName, 0, 1, 1, 1);

        musicSinger = new QLabel(play_1);
        musicSinger->setObjectName("musicSinger");
        musicSinger->setStyleSheet(QString::fromUtf8("color:blcak"));

        gridLayout->addWidget(musicSinger, 1, 1, 1, 1);


        horizontalLayout_6->addWidget(play_1);

        play_2 = new QWidget(controlBox);
        play_2->setObjectName("play_2");
        play_2->setStyleSheet(QString::fromUtf8("background-color:rgb(255, 210, 6)"));
        play_4 = new QWidget(play_2);
        play_4->setObjectName("play_4");
        play_4->setGeometry(QRect(0, 0, 274, 42));
        play_4->setStyleSheet(QString::fromUtf8("background-color:rgb(255, 210, 6)"));
        horizontalLayout_7 = new QHBoxLayout(play_4);
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        playMode = new QPushButton(play_4);
        playMode->setObjectName("playMode");
        playMode->setMinimumSize(QSize(30, 30));
        playMode->setMaximumSize(QSize(30, 30));
        playMode->setStyleSheet(QString::fromUtf8("background-color:gray"));

        horizontalLayout_7->addWidget(playMode);

        playDown = new QPushButton(play_4);
        playDown->setObjectName("playDown");
        playDown->setMinimumSize(QSize(30, 30));
        playDown->setMaximumSize(QSize(30, 30));
        playDown->setStyleSheet(QString::fromUtf8("background-color:gray"));

        horizontalLayout_7->addWidget(playDown);

        play = new QPushButton(play_4);
        play->setObjectName("play");
        play->setMinimumSize(QSize(30, 30));
        play->setMaximumSize(QSize(30, 30));
        play->setStyleSheet(QString::fromUtf8("background-color:gray"));

        horizontalLayout_7->addWidget(play);

        playUp = new QPushButton(play_4);
        playUp->setObjectName("playUp");
        playUp->setMinimumSize(QSize(30, 30));
        playUp->setMaximumSize(QSize(30, 30));
        playUp->setStyleSheet(QString::fromUtf8("background-color:gray"));

        horizontalLayout_7->addWidget(playUp);

        addLocal = new QPushButton(play_4);
        addLocal->setObjectName("addLocal");
        addLocal->setMinimumSize(QSize(30, 30));
        addLocal->setMaximumSize(QSize(30, 30));
        addLocal->setStyleSheet(QString::fromUtf8("background-color:gray"));

        horizontalLayout_7->addWidget(addLocal);

        volume = new QPushButton(play_4);
        volume->setObjectName("volume");
        volume->setMinimumSize(QSize(30, 30));
        volume->setMaximumSize(QSize(30, 30));
        volume->setStyleSheet(QString::fromUtf8("background-color:gray"));

        horizontalLayout_7->addWidget(volume);


        horizontalLayout_6->addWidget(play_2);

        play_3 = new QWidget(controlBox);
        play_3->setObjectName("play_3");
        play_3->setStyleSheet(QString::fromUtf8("background-color:rgb(255, 31, 130)"));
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
        currentTime->setStyleSheet(QString::fromUtf8("color:black"));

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

        horizontalLayout_8->addWidget(lrcWord);


        horizontalLayout_6->addWidget(play_3);


        verticalLayout_7->addWidget(controlBox);


        horizontalLayout_5->addWidget(bodyRight);


        verticalLayout_2->addWidget(body);


        verticalLayout->addWidget(background);


        retranslateUi(Widget);

        stackedWidget->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "Widget", nullptr));
        label->setText(QCoreApplication::translate("Widget", "\345\233\276\346\240\207", nullptr));
        lineEdit->setText(QCoreApplication::translate("Widget", "\346\220\234\347\264\242\346\241\206", nullptr));
        skin->setText(QCoreApplication::translate("Widget", "PushButton", nullptr));
        min->setText(QCoreApplication::translate("Widget", "PushButton", nullptr));
        max->setText(QCoreApplication::translate("Widget", "PushButton", nullptr));
        quit->setText(QCoreApplication::translate("Widget", "PushButton", nullptr));
        label_2->setText(QCoreApplication::translate("Widget", "\345\234\250\347\272\277\351\237\263\344\271\220", nullptr));
        label_3->setText(QCoreApplication::translate("Widget", "\346\210\221\347\232\204\351\237\263\344\271\220", nullptr));
        label_4->setText(QCoreApplication::translate("Widget", "recPage", nullptr));
        label_5->setText(QCoreApplication::translate("Widget", "likePage", nullptr));
        label_6->setText(QCoreApplication::translate("Widget", "localPage", nullptr));
        label_7->setText(QCoreApplication::translate("Widget", "recentPage", nullptr));
        musicCover->setText(QCoreApplication::translate("Widget", "\345\233\276\347\211\207", nullptr));
        musicName->setText(QCoreApplication::translate("Widget", "\346\255\214\345\220\215", nullptr));
        musicSinger->setText(QCoreApplication::translate("Widget", "\346\255\214\346\211\213", nullptr));
        playMode->setText(QCoreApplication::translate("Widget", "M", nullptr));
        playDown->setText(QCoreApplication::translate("Widget", "<", nullptr));
        play->setText(QCoreApplication::translate("Widget", "||", nullptr));
        playUp->setText(QCoreApplication::translate("Widget", ">", nullptr));
        addLocal->setText(QCoreApplication::translate("Widget", "L", nullptr));
        volume->setText(QCoreApplication::translate("Widget", "V", nullptr));
        label_8->setText(QString());
        currentTime->setText(QCoreApplication::translate("Widget", "01:15", nullptr));
        line->setText(QCoreApplication::translate("Widget", "/", nullptr));
        totalTime->setText(QCoreApplication::translate("Widget", "2:25", nullptr));
        lrcWord->setText(QCoreApplication::translate("Widget", "\350\257\215", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
