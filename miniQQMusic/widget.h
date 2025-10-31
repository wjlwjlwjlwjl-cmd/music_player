#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui {
class Widget;
}
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

    void initUi(); //处理widget页面

protected:
    void mouseMoveEvent(QMouseEvent* event); //处理鼠标左键调整窗口位置

    void mousePressEvent(QMouseEvent* event);

private:
    Ui::Widget *ui;
    QPoint dragPosition;
};
#endif // WIDGET_H
