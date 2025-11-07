#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QJsonArray>
#include <memory>
#include <random>
#include <volumetool.h>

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

    void connectTheSlots(); //处理槽函数链接

    QJsonArray& randomPiction(std::mt19937&);

protected:
    void mouseMoveEvent(QMouseEvent* event); //处理鼠标左键调整窗口位置

    void mousePressEvent(QMouseEvent* event);

private slots:
    void setStackWidgetIndex(int id);

private:
    Ui::Widget *ui;
    QPoint dragPosition;
    std::shared_ptr<QJsonArray> objArray;
    VolumeTool* volumeTool;
};
#endif // WIDGET_H
