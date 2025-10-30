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
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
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

        horizontalLayout_5->addWidget(bodyRight);


        verticalLayout_2->addWidget(body);


        verticalLayout->addWidget(background);


        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "Widget", nullptr));
        label->setText(QString());
        lineEdit->setText(QCoreApplication::translate("Widget", "\346\220\234\347\264\242\346\241\206", nullptr));
        skin->setText(QCoreApplication::translate("Widget", "PushButton", nullptr));
        min->setText(QCoreApplication::translate("Widget", "PushButton", nullptr));
        max->setText(QCoreApplication::translate("Widget", "PushButton", nullptr));
        quit->setText(QCoreApplication::translate("Widget", "PushButton", nullptr));
        label_2->setText(QCoreApplication::translate("Widget", "\345\234\250\347\272\277\351\237\263\344\271\220", nullptr));
        label_3->setText(QCoreApplication::translate("Widget", "\346\210\221\347\232\204\351\237\263\344\271\220", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
