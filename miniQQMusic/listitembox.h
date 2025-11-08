#ifndef LISTITEMBOX_H
#define LISTITEMBOX_H

#include <QWidget>
#include <QEvent>
#include <QEnterEvent>

namespace Ui {
class ListItemBox;
}

class ListItemBox : public QWidget
{
    Q_OBJECT

public:
    explicit ListItemBox(QWidget *parent = nullptr);
    ~ListItemBox();

    void setButtonImage(const QString& path);

    void connectButtonImage(const QString& path);

    void enterEvent(QEnterEvent* event);

    void leaveEvent(QEvent* event);

    void setMusicNameLabel(const QString&);

    void setMusicSingerLabel(const QString&);

    void setMusicAlbumLabel(const QString&);

private:
    Ui::ListItemBox *ui;
};

#endif // LISTITEMBOX_H
