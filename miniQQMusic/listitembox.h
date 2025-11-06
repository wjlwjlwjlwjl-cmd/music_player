#ifndef LISTITEMBOX_H
#define LISTITEMBOX_H

#include <QWidget>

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

private:
    Ui::ListItemBox *ui;
};

#endif // LISTITEMBOX_H
