#ifndef MUSICLIST_H
#define MUSICLIST_H

#include <QVector>
#include <QList>
#include <QUrl>
#include "music.h"

//管理所有的歌曲对应的music对象
class MusicList
{
public:
    MusicList();

    void addMusicsByUrls(QList<QUrl>& list);
private:
    QVector<Music> musicList;
};

#endif // MUSICLIST_H
