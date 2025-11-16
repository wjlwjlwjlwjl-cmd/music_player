/********************************************************************************
** Form generated from reading UI file 'musicslider.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MUSICSLIDER_H
#define UI_MUSICSLIDER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MusicSlider
{
public:
    QFrame *inLine;
    QFrame *outLine;

    void setupUi(QWidget *MusicSlider)
    {
        if (MusicSlider->objectName().isEmpty())
            MusicSlider->setObjectName("MusicSlider");
        MusicSlider->resize(800, 20);
        inLine = new QFrame(MusicSlider);
        inLine->setObjectName("inLine");
        inLine->setGeometry(QRect(0, 8, 800, 4));
        inLine->setStyleSheet(QString::fromUtf8("#inLine{\n"
"	background-color:#ebebf5;\n"
"	border:no-border;\n"
"}"));
        inLine->setFrameShape(QFrame::Shape::StyledPanel);
        inLine->setFrameShadow(QFrame::Shadow::Raised);
        outLine = new QFrame(MusicSlider);
        outLine->setObjectName("outLine");
        outLine->setGeometry(QRect(0, 8, 800, 4));
        outLine->setStyleSheet(QString::fromUtf8("#outLine{\n"
"	background-color:#1ecc94;\n"
"	border:no-border;\n"
"}"));
        outLine->setFrameShape(QFrame::Shape::StyledPanel);
        outLine->setFrameShadow(QFrame::Shadow::Raised);

        retranslateUi(MusicSlider);

        QMetaObject::connectSlotsByName(MusicSlider);
    } // setupUi

    void retranslateUi(QWidget *MusicSlider)
    {
        MusicSlider->setWindowTitle(QCoreApplication::translate("MusicSlider", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MusicSlider: public Ui_MusicSlider {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MUSICSLIDER_H
