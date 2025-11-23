/********************************************************************************
** Form generated from reading UI file 'commonpage.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_COMMONPAGE_H
#define UI_COMMONPAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_CommonPage
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *PageTitle;
    QWidget *musicPlayBox;
    QHBoxLayout *horizontalLayout;
    QLabel *musicImageLabel;
    QWidget *playAll;
    QVBoxLayout *verticalLayout_2;
    QSpacerItem *verticalSpacer;
    QPushButton *playButton;
    QSpacerItem *horizontalSpacer;
    QWidget *listLabelBox;
    QHBoxLayout *horizontalLayout_2;
    QLabel *musicNameLabel;
    QLabel *musicSingerLabel;
    QLabel *musicAlbumLabel;
    QListWidget *pageMusicList;

    void setupUi(QWidget *CommonPage)
    {
        if (CommonPage->objectName().isEmpty())
            CommonPage->setObjectName("CommonPage");
        CommonPage->resize(800, 500);
        verticalLayout = new QVBoxLayout(CommonPage);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(3, 0, 3, 0);
        PageTitle = new QLabel(CommonPage);
        PageTitle->setObjectName("PageTitle");
        PageTitle->setMinimumSize(QSize(0, 30));
        PageTitle->setMaximumSize(QSize(16777215, 30));
        PageTitle->setStyleSheet(QString::fromUtf8("color:black;"));

        verticalLayout->addWidget(PageTitle);

        musicPlayBox = new QWidget(CommonPage);
        musicPlayBox->setObjectName("musicPlayBox");
        musicPlayBox->setMinimumSize(QSize(0, 150));
        musicPlayBox->setMaximumSize(QSize(16777215, 150));
        musicPlayBox->setStyleSheet(QString::fromUtf8(""));
        horizontalLayout = new QHBoxLayout(musicPlayBox);
        horizontalLayout->setObjectName("horizontalLayout");
        musicImageLabel = new QLabel(musicPlayBox);
        musicImageLabel->setObjectName("musicImageLabel");
        musicImageLabel->setMinimumSize(QSize(140, 140));
        musicImageLabel->setMaximumSize(QSize(140, 140));
        musicImageLabel->setStyleSheet(QString::fromUtf8("background-position: center center;"));

        horizontalLayout->addWidget(musicImageLabel);

        playAll = new QWidget(musicPlayBox);
        playAll->setObjectName("playAll");
        playAll->setMinimumSize(QSize(120, 0));
        playAll->setMaximumSize(QSize(120, 16777215));
        playAll->setStyleSheet(QString::fromUtf8(""));
        verticalLayout_2 = new QVBoxLayout(playAll);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalSpacer = new QSpacerItem(20, 67, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_2->addItem(verticalSpacer);

        playButton = new QPushButton(playAll);
        playButton->setObjectName("playButton");
        playButton->setMinimumSize(QSize(100, 30));
        playButton->setMaximumSize(QSize(100, 30));
        playButton->setStyleSheet(QString::fromUtf8("#playButton{\n"
"	background-color:#e3e3e3;\n"
"	border-radius:10px;\n"
"	color:black;\n"
"}\n"
"\n"
"#playButton:hover{\n"
"	background-color:#1ecd97;\n"
"}"));

        verticalLayout_2->addWidget(playButton);


        horizontalLayout->addWidget(playAll);

        horizontalSpacer = new QSpacerItem(479, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        verticalLayout->addWidget(musicPlayBox);

        listLabelBox = new QWidget(CommonPage);
        listLabelBox->setObjectName("listLabelBox");
        listLabelBox->setMinimumSize(QSize(0, 40));
        listLabelBox->setMaximumSize(QSize(16777215, 40));
        listLabelBox->setStyleSheet(QString::fromUtf8(""));
        horizontalLayout_2 = new QHBoxLayout(listLabelBox);
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        musicNameLabel = new QLabel(listLabelBox);
        musicNameLabel->setObjectName("musicNameLabel");
        musicNameLabel->setMinimumSize(QSize(370, 0));
        musicNameLabel->setMaximumSize(QSize(370, 16777215));
        musicNameLabel->setStyleSheet(QString::fromUtf8("color:black;"));

        horizontalLayout_2->addWidget(musicNameLabel);

        musicSingerLabel = new QLabel(listLabelBox);
        musicSingerLabel->setObjectName("musicSingerLabel");
        musicSingerLabel->setMinimumSize(QSize(190, 0));
        musicSingerLabel->setMaximumSize(QSize(190, 16777215));
        musicSingerLabel->setStyleSheet(QString::fromUtf8("color:black;"));

        horizontalLayout_2->addWidget(musicSingerLabel);

        musicAlbumLabel = new QLabel(listLabelBox);
        musicAlbumLabel->setObjectName("musicAlbumLabel");
        musicAlbumLabel->setStyleSheet(QString::fromUtf8("color:black;"));

        horizontalLayout_2->addWidget(musicAlbumLabel);


        verticalLayout->addWidget(listLabelBox);

        pageMusicList = new QListWidget(CommonPage);
        pageMusicList->setObjectName("pageMusicList");
        pageMusicList->setStyleSheet(QString::fromUtf8("QScrollBar:vertical\n"
"{\n"
"	border:none;\n"
"	width:15px;\n"
"	background-color:#f0f0f0;\n"
"	margin:0px 0px 0px 0px;\n"
"	border-radius:5px;\n"
"}\n"
"\n"
""));

        verticalLayout->addWidget(pageMusicList);


        retranslateUi(CommonPage);

        QMetaObject::connectSlotsByName(CommonPage);
    } // setupUi

    void retranslateUi(QWidget *CommonPage)
    {
        CommonPage->setWindowTitle(QCoreApplication::translate("CommonPage", "Form", nullptr));
        PageTitle->setText(QCoreApplication::translate("CommonPage", "\346\234\254\345\234\260\351\237\263\344\271\220", nullptr));
        musicImageLabel->setText(QString());
        playButton->setText(QCoreApplication::translate("CommonPage", "\346\222\255\346\224\276\345\205\250\351\203\250", nullptr));
        musicNameLabel->setText(QCoreApplication::translate("CommonPage", "\346\255\214\346\233\262\345\220\215\347\247\260", nullptr));
        musicSingerLabel->setText(QCoreApplication::translate("CommonPage", "\346\255\214\346\211\213\345\220\215\347\247\260", nullptr));
        musicAlbumLabel->setText(QCoreApplication::translate("CommonPage", "\344\270\223\350\276\221\345\220\215\347\247\260", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CommonPage: public Ui_CommonPage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_COMMONPAGE_H
