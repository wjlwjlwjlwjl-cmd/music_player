#include "volumetool.h"
#include "ui_volumetool.h"

#include <QGraphicsDropShadowEffect>
#include <QPainter>

VolumeTool::VolumeTool(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::VolumeTool)
    , isMuted(false)
{
    ui->setupUi(this);

    ui->silenceBtn->setIcon(QIcon(":/images/volumn.png"));

    setWindowFlags(Qt::Popup|Qt::FramelessWindowHint);

    setAttribute(Qt::WA_TranslucentBackground);

    ui->volumeRatio->setText("20%");
    QRect rect = ui->outLine->geometry();
    ui->outLine->setGeometry(rect.x(), rect.height() - 36 + 25, rect.width(), 36);
    ui->sliderBtn->move(ui->sliderBtn->x(), ui->outLine->y() - ui->sliderBtn->height() / 2);

    connect(ui->silenceBtn, &QPushButton::clicked, this, [=](){
        isMuted = !isMuted;

        if(isMuted)
            {
            ui->silenceBtn->setIcon(QIcon(":/images/silent.png"));
        }
        else
            {
            ui->silenceBtn->setIcon(QIcon(":/images/volumn.png"));
        }

        emit silient(isMuted);
    });
}

VolumeTool::~VolumeTool()
{
    delete ui;
}

void VolumeTool::paintEvent(QPaintEvent *event)
{
    (void)event;
    QPainter painter(this);
    painter.setPen(Qt::NoPen);
    painter.setBrush(QBrush(Qt::white));

    QPolygon polygon;
    QPoint a(10 + 12, 300);
    QPoint b(10 + 72, 300);
    QPoint c(10 + 42, 300 + 20);
    polygon.append(a);
    polygon.append(b);
    polygon.append(c);

    painter.drawPolygon(polygon);
}
