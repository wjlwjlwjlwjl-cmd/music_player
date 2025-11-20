#ifndef LRCPAGE_H
#define LRCPAGE_H

#include <QWidget>
#include <QPropertyAnimation>
#include <QJsonArray>

namespace Ui {
class LrcPage;
}

class LrcPage : public QWidget
{
    Q_OBJECT

public:
    explicit LrcPage(QWidget *parent = nullptr);

    void parseLrcFile(QString& filePath);

    QJsonArray getJsonArray();

    void showLrcWordLine(int);

    int getLrcLineIndex(int);

    QString getLrcLineWord(int);

    ~LrcPage();

private:
    Ui::LrcPage *ui;

    QPropertyAnimation* pullDownAnimation;

    QJsonArray lrcLines;

    int duration;
};

#endif // LRCPAGE_H
