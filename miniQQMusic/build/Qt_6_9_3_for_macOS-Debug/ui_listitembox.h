/********************************************************************************
** Form generated from reading UI file 'listitembox.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LISTITEMBOX_H
#define UI_LISTITEMBOX_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ListItemBox
{
public:
    QHBoxLayout *horizontalLayout;
    QWidget *musicNameBox;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *likeBtn;
    QLabel *musicNameLabel;
    QLabel *VIPLabel;
    QLabel *SQLabel;
    QSpacerItem *horizontalSpacer;
    QWidget *musicSingerBox;
    QHBoxLayout *horizontalLayout_3;
    QLabel *musicSingerLabel;
    QWidget *musicAlbumbox;
    QHBoxLayout *horizontalLayout_4;
    QLabel *musicAlbumLabel;
    QSpacerItem *horizontalSpacer_2;

    void setupUi(QWidget *ListItemBox)
    {
        if (ListItemBox->objectName().isEmpty())
            ListItemBox->setObjectName("ListItemBox");
        ListItemBox->resize(840, 45);
        ListItemBox->setStyleSheet(QString::fromUtf8("color:black;"));
        horizontalLayout = new QHBoxLayout(ListItemBox);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        musicNameBox = new QWidget(ListItemBox);
        musicNameBox->setObjectName("musicNameBox");
        musicNameBox->setMinimumSize(QSize(260, 0));
        musicNameBox->setMaximumSize(QSize(260, 16777215));
        musicNameBox->setStyleSheet(QString::fromUtf8(""));
        horizontalLayout_2 = new QHBoxLayout(musicNameBox);
#ifndef Q_OS_MAC
        horizontalLayout_2->setSpacing(-1);
#endif
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        likeBtn = new QPushButton(musicNameBox);
        likeBtn->setObjectName("likeBtn");
        likeBtn->setMinimumSize(QSize(35, 35));
        likeBtn->setMaximumSize(QSize(35, 35));
        likeBtn->setStyleSheet(QString::fromUtf8("border: no-border;"));

        horizontalLayout_2->addWidget(likeBtn);

        musicNameLabel = new QLabel(musicNameBox);
        musicNameLabel->setObjectName("musicNameLabel");
        musicNameLabel->setMinimumSize(QSize(130, 0));
        musicNameLabel->setMaximumSize(QSize(130, 16777215));

        horizontalLayout_2->addWidget(musicNameLabel);

        VIPLabel = new QLabel(musicNameBox);
        VIPLabel->setObjectName("VIPLabel");
        VIPLabel->setMinimumSize(QSize(30, 15));
        VIPLabel->setMaximumSize(QSize(30, 15));
        VIPLabel->setStyleSheet(QString::fromUtf8("#VIPLabel\n"
"{\n"
"	border: 1px solid #1ecd96;\n"
"	color:#1ecd96;\n"
"	border-radius:2px;\n"
"}"));
        VIPLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_2->addWidget(VIPLabel);

        SQLabel = new QLabel(musicNameBox);
        SQLabel->setObjectName("SQLabel");
        SQLabel->setMinimumSize(QSize(30, 15));
        SQLabel->setMaximumSize(QSize(30, 15));
        SQLabel->setStyleSheet(QString::fromUtf8("#SQLabel{\n"
"	border: 1px solid #ff6600;\n"
"	color:#ff6600;\n"
"	border-radius:2px;\n"
"}"));
        SQLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_2->addWidget(SQLabel);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);


        horizontalLayout->addWidget(musicNameBox);

        musicSingerBox = new QWidget(ListItemBox);
        musicSingerBox->setObjectName("musicSingerBox");
        musicSingerBox->setMinimumSize(QSize(280, 0));
        musicSingerBox->setMaximumSize(QSize(280, 16777215));
        musicSingerBox->setStyleSheet(QString::fromUtf8(""));
        horizontalLayout_3 = new QHBoxLayout(musicSingerBox);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalLayout_3->setContentsMargins(0, -1, -1, -1);
        musicSingerLabel = new QLabel(musicSingerBox);
        musicSingerLabel->setObjectName("musicSingerLabel");
        musicSingerLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_3->addWidget(musicSingerLabel);


        horizontalLayout->addWidget(musicSingerBox);

        musicAlbumbox = new QWidget(ListItemBox);
        musicAlbumbox->setObjectName("musicAlbumbox");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(musicAlbumbox->sizePolicy().hasHeightForWidth());
        musicAlbumbox->setSizePolicy(sizePolicy);
        musicAlbumbox->setMinimumSize(QSize(300, 0));
        musicAlbumbox->setMaximumSize(QSize(300, 16777215));
        musicAlbumbox->setStyleSheet(QString::fromUtf8(""));
        horizontalLayout_4 = new QHBoxLayout(musicAlbumbox);
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        musicAlbumLabel = new QLabel(musicAlbumbox);
        musicAlbumLabel->setObjectName("musicAlbumLabel");

        horizontalLayout_4->addWidget(musicAlbumLabel);


        horizontalLayout->addWidget(musicAlbumbox);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);


        retranslateUi(ListItemBox);

        QMetaObject::connectSlotsByName(ListItemBox);
    } // setupUi

    void retranslateUi(QWidget *ListItemBox)
    {
        ListItemBox->setWindowTitle(QCoreApplication::translate("ListItemBox", "Form", nullptr));
        likeBtn->setText(QString());
        musicNameLabel->setText(QCoreApplication::translate("ListItemBox", "\345\244\247\351\233\250\350\277\230\345\234\250\344\270\213", nullptr));
        VIPLabel->setText(QCoreApplication::translate("ListItemBox", "VIP", nullptr));
        SQLabel->setText(QCoreApplication::translate("ListItemBox", "SQ", nullptr));
        musicSingerLabel->setText(QCoreApplication::translate("ListItemBox", "\344\270\200\344\270\252\347\220\203", nullptr));
        musicAlbumLabel->setText(QCoreApplication::translate("ListItemBox", "\345\244\247\351\233\250\350\277\230\345\234\250\344\270\213", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ListItemBox: public Ui_ListItemBox {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LISTITEMBOX_H
