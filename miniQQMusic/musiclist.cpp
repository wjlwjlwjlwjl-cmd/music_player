#include "musiclist.h"

#include <QMimeDatabase>
#include <QMimeType>
#include <QDebug>
#include "music.h"

MusicList::MusicList()
{

}

void MusicList::addMusicsByUrls(QList<QUrl> &list)
{
    //添加一次检查，检测歌曲文件的MIME类型

    for(auto& e : list)
    {
        //通过QMimeDatabase对象来获取对象数据，目的是检查文件是否符合要求
        QMimeDatabase mimedb;
        QMimeType mimetype = mimedb.mimeTypeForFile(e.toLocalFile());
        QString mime = mimetype.name();

        if(mime != "audio/mpeg" && mime != "audio/flac")
        {
            continue;
        }

        //这里采取的想法是通过music的第二个构造函数，通过给予一个url
        //让music通过QMediaPlayer和QMetaData来自动获取这个url所
        //指向的文件的信息，完成剩余构造
        musicList.push_back(e);
    }
}

Iterator MusicList::begin()
{
    return musicList.begin();
}

Iterator MusicList::end()
{
    return musicList.end();
}

Iterator MusicList::findMusicByMusicId(const QString &musicId)
{
    for(auto it = begin(); it != end(); ++it)
    {
        if(it->getMusicId() == musicId)
        {
            return it;
        }
    }
    return end();
}
