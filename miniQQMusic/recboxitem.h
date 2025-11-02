#ifndef RECBOXITEM_H
#define RECBOXITEM_H

#include <QWidget>

namespace Ui {
class recBoxItem;
}

class recBoxItem : public QWidget
{
    Q_OBJECT

public:
    explicit recBoxItem(QWidget *parent = nullptr);
    ~recBoxItem();

    bool eventFilter(QObject* object, QEvent* event);

    void setRecBoxItemText(const QString& text);

    void setMusicImage(const QString& imagepath);

private:
    Ui::recBoxItem *ui;
};

#endif // RECBOXITEM_H
