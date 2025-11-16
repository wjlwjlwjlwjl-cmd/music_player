/********************************************************************************
** Form generated from reading UI file 'recbox.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_RECBOX_H
#define UI_RECBOX_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_recBox
{
public:
    QHBoxLayout *horizontalLayout;
    QWidget *leftPage;
    QHBoxLayout *horizontalLayout_3;
    QPushButton *btUp;
    QWidget *musicContent;
    QVBoxLayout *verticalLayout;
    QWidget *recListUp;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *recListUpLayout;
    QWidget *recListDown;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *recListDownLayout;
    QWidget *rightPage;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *btDown;

    void setupUi(QWidget *recBox)
    {
        if (recBox->objectName().isEmpty())
            recBox->setObjectName("recBox");
        recBox->resize(804, 400);
        horizontalLayout = new QHBoxLayout(recBox);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        leftPage = new QWidget(recBox);
        leftPage->setObjectName("leftPage");
        leftPage->setMinimumSize(QSize(42, 0));
        leftPage->setMaximumSize(QSize(42, 16777215));
        leftPage->setStyleSheet(QString::fromUtf8(""));
        horizontalLayout_3 = new QHBoxLayout(leftPage);
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalLayout_3->setContentsMargins(0, 0, 0, 0);
        btUp = new QPushButton(leftPage);
        btUp->setObjectName("btUp");
        btUp->setMinimumSize(QSize(0, 220));
        btUp->setMaximumSize(QSize(16777215, 220));
        btUp->setStyleSheet(QString::fromUtf8("#btUp\n"
"{\n"
"border:none;\n"
"background-image:url(:/images/up_page.png);\n"
"background-repeat:no-repeat;\n"
"background-position: center center;\n"
"}\n"
"\n"
"#btUp:hover\n"
"{\n"
"	background-color: #1ecd97;\n"
"}"));

        horizontalLayout_3->addWidget(btUp);


        horizontalLayout->addWidget(leftPage);

        musicContent = new QWidget(recBox);
        musicContent->setObjectName("musicContent");
        musicContent->setMinimumSize(QSize(720, 0));
        musicContent->setMaximumSize(QSize(720, 16777215));
        musicContent->setStyleSheet(QString::fromUtf8(""));
        verticalLayout = new QVBoxLayout(musicContent);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        recListUp = new QWidget(musicContent);
        recListUp->setObjectName("recListUp");
        recListUp->setMinimumSize(QSize(400, 0));
        recListUp->setStyleSheet(QString::fromUtf8(""));
        verticalLayout_2 = new QVBoxLayout(recListUp);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        recListUpLayout = new QHBoxLayout();
        recListUpLayout->setObjectName("recListUpLayout");

        verticalLayout_2->addLayout(recListUpLayout);


        verticalLayout->addWidget(recListUp);

        recListDown = new QWidget(musicContent);
        recListDown->setObjectName("recListDown");
        recListDown->setMinimumSize(QSize(400, 0));
        recListDown->setStyleSheet(QString::fromUtf8(""));
        verticalLayout_3 = new QVBoxLayout(recListDown);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        recListDownLayout = new QHBoxLayout();
        recListDownLayout->setObjectName("recListDownLayout");

        verticalLayout_3->addLayout(recListDownLayout);


        verticalLayout->addWidget(recListDown);


        horizontalLayout->addWidget(musicContent);

        rightPage = new QWidget(recBox);
        rightPage->setObjectName("rightPage");
        rightPage->setMinimumSize(QSize(42, 0));
        rightPage->setMaximumSize(QSize(42, 16777215));
        rightPage->setStyleSheet(QString::fromUtf8(""));
        horizontalLayout_2 = new QHBoxLayout(rightPage);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        btDown = new QPushButton(rightPage);
        btDown->setObjectName("btDown");
        btDown->setMinimumSize(QSize(0, 220));
        btDown->setMaximumSize(QSize(16777215, 220));
        btDown->setStyleSheet(QString::fromUtf8("#btDown{\n"
"border:none;\n"
"background-image: url(:/images/down_page.png);\n"
"background-repeat: no-repeat;\n"
"background-position: center center;}\n"
"\n"
"#btDown:hover{\n"
"	background-color: #1ecd97\n"
"}"));

        horizontalLayout_2->addWidget(btDown);


        horizontalLayout->addWidget(rightPage);


        retranslateUi(recBox);

        QMetaObject::connectSlotsByName(recBox);
    } // setupUi

    void retranslateUi(QWidget *recBox)
    {
        recBox->setWindowTitle(QCoreApplication::translate("recBox", "Form", nullptr));
        btUp->setText(QString());
        btDown->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class recBox: public Ui_recBox {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_RECBOX_H
