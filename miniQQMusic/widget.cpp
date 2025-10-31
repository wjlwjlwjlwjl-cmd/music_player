#include "widget.h"
#include "ui_widget.h"

#include <QMouseEvent>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    initUi(); //construct the widget's surface;
}

Widget::~Widget()
{
    delete ui;
}

void Widget::initUi()
{
    //option + enter
    //f1 for help
    this->setWindowFlag(Qt::FramelessWindowHint, true); //delete the tabColumn
    connect(ui->quit, &QPushButton::clicked, this, &Widget::close); // close the window
}

//实现左键拖拽改变窗口位置的效果
void Widget::mousePressEvent(QMouseEvent* event)
{
    if(Qt::LeftButton == event->button())
    {
        //获取窗口左上角在整个屏幕中的位置
        dragPosition = event->globalPos() - geometry().topLeft();
    }
}

void Widget::mouseMoveEvent(QMouseEvent* event)
{
    if(Qt::LeftButton == event->buttons())
    {
        //根据鼠标当前位置设置新的位置
        move(event->globalPos() - dragPosition);
    }
}
