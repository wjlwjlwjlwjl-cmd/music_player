#include "recbox.h"
#include "ui_recbox.h"

recBox::recBox(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::recBox)
{
    ui->setupUi(this);
}

recBox::~recBox()
{
    delete ui;
}
