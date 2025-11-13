#ifndef LISTITEMBOX_H
#define LISTITEMBOX_H

#include <QWidget>
#include <QEvent>
#include <QEnterEvent>
#include <QMouseEvent>

namespace Ui {
class ListItemBox;
}

class ListItemBox : public QWidget
{
    Q_OBJECT

public:
    explicit ListItemBox(QWidget *parent = nullptr);
    ~ListItemBox();

    void setLikeMusic(bool isLike);

    void enterEvent(QEnterEvent* event);

    void leaveEvent(QEvent* event);

    void mousePressEvent(QMouseEvent* event);

    void mouseReleaseEvent(QMouseEvent* event);

    void setMusicNameLabel(const QString&);

    void setMusicSingerLabel(const QString&);

    void setMusicAlbumLabel(const QString&);

    void onLikeBtnClicked();

signals:
    void setIsLike(bool);

private:
    Ui::ListItemBox *ui;

    bool isLike;
};

#endif // LISTITEMBOX_H
