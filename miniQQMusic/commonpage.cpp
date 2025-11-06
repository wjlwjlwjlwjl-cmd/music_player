#include "commonpage.h"
#include "ui_commonpage.h"

#include <QDebug>
#include "listitembox.h"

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

    ListItemBox* itemBox = new ListItemBox(this);
    QListWidgetItem* item = new QListWidgetItem(ui->pageMusicList);
    item->setSizeHint(itemBox->sizeHint());
    itemBox->setButtonImage("like_1.png");
    itemBox->connectButtonImage("like_2.png");
    ui->pageMusicList->setItemWidget(item, itemBox);
}
