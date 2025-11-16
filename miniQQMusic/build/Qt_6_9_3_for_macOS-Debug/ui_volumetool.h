/********************************************************************************
** Form generated from reading UI file 'volumetool.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_VOLUMETOOL_H
#define UI_VOLUMETOOL_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_VolumeTool
{
public:
    QWidget *volumeWidget;
    QPushButton *silenceBtn;
    QLabel *volumeRatio;
    QWidget *volumeBox;
    QFrame *outLine;
    QFrame *inLine;
    QPushButton *sliderBtn;

    void setupUi(QWidget *VolumeTool)
    {
        if (VolumeTool->objectName().isEmpty())
            VolumeTool->setObjectName("VolumeTool");
        VolumeTool->resize(100, 350);
        VolumeTool->setStyleSheet(QString::fromUtf8("background-color:transparent;"));
        volumeWidget = new QWidget(VolumeTool);
        volumeWidget->setObjectName("volumeWidget");
        volumeWidget->setGeometry(QRect(10, 10, 80, 300));
        volumeWidget->setStyleSheet(QString::fromUtf8("#volumeWidget{\n"
"	background-color: #f5f5f5;\n"
"	border-radius:5px;\n"
"}"));
        silenceBtn = new QPushButton(volumeWidget);
        silenceBtn->setObjectName("silenceBtn");
        silenceBtn->setGeometry(QRect(0, 255, 80, 45));
        silenceBtn->setStyleSheet(QString::fromUtf8("#silenceBtn{\n"
"border:no-border;\n"
"color:black;\n"
"}\n"
"#silenceBtn:hover\n"
"{\n"
"	background-color: #e0e0e0;\n"
"}"));
        volumeRatio = new QLabel(volumeWidget);
        volumeRatio->setObjectName("volumeRatio");
        volumeRatio->setGeometry(QRect(0, 225, 80, 30));
        volumeRatio->setMinimumSize(QSize(0, 30));
        volumeRatio->setMaximumSize(QSize(16777215, 30));
        volumeRatio->setStyleSheet(QString::fromUtf8("color:black;"));
        volumeRatio->setAlignment(Qt::AlignmentFlag::AlignCenter);
        volumeBox = new QWidget(volumeWidget);
        volumeBox->setObjectName("volumeBox");
        volumeBox->setGeometry(QRect(0, 0, 80, 225));
        outLine = new QFrame(volumeBox);
        outLine->setObjectName("outLine");
        outLine->setGeometry(QRect(38, 30, 4, 180));
        outLine->setStyleSheet(QString::fromUtf8("background-color: #1ecc94;"));
        outLine->setFrameShape(QFrame::Shape::StyledPanel);
        outLine->setFrameShadow(QFrame::Shadow::Raised);
        inLine = new QFrame(volumeBox);
        inLine->setObjectName("inLine");
        inLine->setGeometry(QRect(38, 30, 4, 180));
        inLine->setStyleSheet(QString::fromUtf8("border:no-border;\n"
"background-color: #ececec;"));
        inLine->setFrameShape(QFrame::Shape::StyledPanel);
        inLine->setFrameShadow(QFrame::Shadow::Raised);
        sliderBtn = new QPushButton(volumeBox);
        sliderBtn->setObjectName("sliderBtn");
        sliderBtn->setGeometry(QRect(33, 18, 14, 14));
        sliderBtn->setStyleSheet(QString::fromUtf8("border-radius: 7px;\n"
"background-color: #1ecc94;"));
        inLine->raise();
        outLine->raise();
        sliderBtn->raise();

        retranslateUi(VolumeTool);

        QMetaObject::connectSlotsByName(VolumeTool);
    } // setupUi

    void retranslateUi(QWidget *VolumeTool)
    {
        VolumeTool->setWindowTitle(QCoreApplication::translate("VolumeTool", "Form", nullptr));
        silenceBtn->setText(QCoreApplication::translate("VolumeTool", "\351\235\231\351\237\263", nullptr));
        volumeRatio->setText(QCoreApplication::translate("VolumeTool", "45%", nullptr));
        sliderBtn->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class VolumeTool: public Ui_VolumeTool {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_VOLUMETOOL_H
