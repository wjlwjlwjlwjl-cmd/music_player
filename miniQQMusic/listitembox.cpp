#include "listitembox.h"
#include "ui_listitembox.h"

ListItemBox::ListItemBox(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::ListItemBox)
{
    ui->setupUi(this);
}

ListItemBox::~ListItemBox()
{
    delete ui;
}

void ListItemBox::setButtonImage(const QString &path)
{
    ui->likeBtn->setIcon(QIcon(":/images/" + path));
}

void ListItemBox::connectButtonImage(const QString &path)
{
    connect(ui->likeBtn, &QPushButton::clicked, this, [=](){
        setButtonImage(path);
    });
}
