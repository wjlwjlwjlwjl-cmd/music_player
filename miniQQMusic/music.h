#ifndef MUSIC_H
#define MUSIC_H

#include <QUrl>

class Music
{
public:
    Music();

    Music(QUrl& url);

private:
    QString musicName;
    QString musicSinger;
    QString musicAlbum;
    qint64 duration;
    bool isLike;
    bool isHistroy;
    QUrl musicUrl;
};

#endif // MUSIC_H
