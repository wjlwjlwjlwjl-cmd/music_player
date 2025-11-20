#include "music.h"

#include <QUuid>
#include <QMediaPlayer>
#include <QAudioOutput>
#include <QMediaMetaData>
#include <QVariantMap>
#include <QVariant>
#include <QDebug>
#include <QCoreApplication>

Music::Music()
    : isLike(false)
    , isHistroy(false)
{
    musicId = QUuid::createUuid().toString();
    parse();
}

Music::Music(QUrl &url)
    : isLike(false)
    , isHistroy(false)
    , musicUrl(url)
{
    //解析路径信息
    musicId = QUuid::createUuid().toString();
    parse();
}

void Music::setMusicName(const QString& name)
{
    musicName = name;
}

void Music::setMusicSinger(const QString& singer)
{
    musicSinger = singer;
}

void Music::setMusicAlbum(const QString& album)
{
    musicAlbum = album;
}

void Music::setMusicDuration(qint64 duration)
{
    this->duration = duration;
}

void Music::setIsLike(bool islike)
{
    this->isLike = islike;
}

void Music::setIsHistory(bool ishistroy)
{
    this->isHistroy = ishistroy;
}

void Music::setMusicUrl(QUrl& url)
{
    this->musicUrl = url;
}

////////////////////

const QString& Music::getMusicName() const
{
    return musicName;
}

const QString& Music::getMusicSinger() const
{
    return musicSinger;
}

const QString& Music::getMusicAlbum() const
{
    return musicAlbum;
}

qint64 Music::getMusicDuration() const
{
    return duration;
}

bool Music::getIsLike() const
{
    return isLike;
}

bool Music::getIsHistory() const
{
    return isHistroy;
}

const QUrl& Music::getMusicUrl() const
{
    return musicUrl;
}

const QString &Music::getMusicId() const
{
    return musicId;
}

const QVariant &Music::getMusicCover()
{
    return musicCover;
}

QString Music::getLrcFilePath()
{
    QString lrcFilePath = musicUrl.toLocalFile();

    lrcFilePath.replace(".mp3", ".lrc");

    return lrcFilePath;
}

void Music::parse()
{
    QMediaPlayer player;
    player.setSource(musicUrl);

    while(player.mediaStatus() != QMediaPlayer::LoadedMedia)
    {
        QCoreApplication::processEvents(); //等待多媒体文件加载完成时继续进行消息队列的循环
    }

    if(player.mediaStatus() == QMediaPlayer::LoadedMedia)
    {
        //处理歌曲相关文本信息
        QMediaMetaData data = player.metaData();
        musicName = data[QMediaMetaData::Title].toString();
        musicSinger = data[QMediaMetaData::Author].toString();
        musicAlbum = data[QMediaMetaData::AlbumTitle].toString();
        duration = data[QMediaMetaData::Duration].toLongLong();
        musicCover = data[QMediaMetaData::ThumbnailImage];

        QString filename = musicUrl.fileName();
        if(musicName.isEmpty())
        {
            int index = filename.indexOf("-");
            if(index != -1)
            {
                musicName = filename.mid(0, index);
            }
            else
            {
                musicName = "未知歌名";
            }
        }
        if(musicSinger.isEmpty())
        {
            int index1 = filename.indexOf("-");
            if(index1 != -1)
            {
                musicSinger = filename.mid(index1 + 1);
                int index2 = musicSinger.indexOf(".");
                musicSinger = musicSinger.mid(0, index2);
            }
            else
                musicSinger = "未知歌手";
        }
        if(musicAlbum.isEmpty())
        {
            musicAlbum = "未知专辑";
        }


    }
}
