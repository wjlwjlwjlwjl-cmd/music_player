#include "listitembox.h"
#include "ui_listitembox.h"

#include <QEvent>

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


void ListItemBox::enterEvent(QEnterEvent *event)
{
    (void)event;
    setStyleSheet("background-color:#e1e1e1; color: black;");
}

void ListItemBox::leaveEvent(QEvent *event)
{
    (void)event;
    setStyleSheet("color:black;");
}

void ListItemBox::setMusicNameLabel(const QString & name)
{
    ui->musicNameLabel->setText(name);
}

void ListItemBox::setMusicSingerLabel(const QString & singer)
{
    ui->musicSingerLabel->setText(singer);
}

void ListItemBox::setMusicAlbumLabel(const QString & album)
{
    ui->musicAlbumLabel->setText(album);
}
