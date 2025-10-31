#include "widget.h"
#include "ui_widget.h"

#include <QMouseEvent>
#include <QGraphicsDropShadowEffect>
#include <QLineEdit>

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

    //设置背景透明
    setAttribute(Qt::WA_TranslucentBackground, true);

    //添加阴影效果
    QGraphicsDropShadowEffect* shadowEffect = new QGraphicsDropShadowEffect(this);
    shadowEffect->setOffset(0, 0); //设置偏移位置，0，0是围在窗口四周
    shadowEffect->setColor("#000000"); //黑色
    shadowEffect->setBlurRadius(10); //设置阴影大小
    this->setGraphicsEffect(shadowEffect);

    //设置输入框提示
    ui->lineEdit->setPlaceholderText("输入你想找的音乐吧...");

    //设置b
}

//实现左键拖拽改变窗口位置的效果
void Widget::mousePressEvent(QMouseEvent* event)
{
    if(Qt::LeftButton == event->button()) //左键拖拽
    {
        //获取窗口左上角在整个屏幕中的位置
        dragPosition = event->globalPos() - geometry().topLeft();
        return;
    }
    QWidget::mousePressEvent(event); //不需要重写的部分交给父类处理
}

void Widget::mouseMoveEvent(QMouseEvent* event)
{
    if(Qt::LeftButton == event->buttons())
    {
        //根据鼠标当前位置设置新的位置
        move(event->globalPos() - dragPosition);
        return;
    }
    QWidget::mouseMoveEvent(event); //不需要重写的部分交给父类处理
}
