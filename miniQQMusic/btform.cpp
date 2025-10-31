#include "btform.h"
#include "ui_btform.h"

BtForm::BtForm(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::BtForm)
{
    ui->setupUi(this);
}

void BtForm::setIconAndText(const QString& btIcon, const QString& btText, int pageId)
{
    ui->btIcon->setPixmap(btIcon);
    ui->btText->setText(btText);
    this->pageId = pageId;
}

void BtForm::mousePressEvent(QMouseEvent *event)
{
    (void)event;
    //30 206 154
    ui->btStyle->setStyleSheet("#btStyle { background-color: rgb(30, 206, 154)}");
    //切换页面
    emit changeIndex(pageId);
}

void BtForm::mouseReleaseEvent(QMouseEvent *event)
{
    (void)event;
    ui->btStyle->setStyleSheet("#btStyle {background-color: #f0f0f0;");
    ui->btStyle->setStyleSheet("#btStyle:hover {background-color: #d8d8d8}");
}

BtForm::~BtForm()
{
    delete ui;
}
