#include "volumetool.h"
#include "ui_volumetool.h"

#include <QGraphicsDropShadowEffect>

VolumeTool::VolumeTool(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::VolumeTool)
{
    ui->setupUi(this);

    setWindowFlags(Qt::Popup|Qt::FramelessWindowHint);

    setAttribute(Qt::WA_TranslucentBackground);

    /*
    QGraphicsDropShadowEffect* shadowEffect = new QGraphicsDropShadowEffect(this);
    shadowEffect->setColor("#efefef");
    shadowEffect->setBlurRadius(10);
    this->setGraphicsEffect(shadowEffect);
    */
}

VolumeTool::~VolumeTool()
{
    delete ui;
}
