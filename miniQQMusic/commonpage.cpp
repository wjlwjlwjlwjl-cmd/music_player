#include "commonpage.h"
#include "ui_commonpage.h"

#include <QDebug>

CommonPage::CommonPage(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::CommonPage)
{
    ui->setupUi(this);
}

CommonPage::~CommonPage()
{
    delete ui;
}

void CommonPage::setCommonPageUi(const QString &pageTitle, const QString &imagePath)
{
    ui->PageTitle->setText(pageTitle);

    ui->musicImageLabel->setPixmap(QPixmap(imagePath));
    ui->musicImageLabel->setScaledContents(true);

    qDebug() << ui->musicImageLabel->geometry();
}
