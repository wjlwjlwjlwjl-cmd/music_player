#include "musiclist.h"

#include <QMimeDatabase>
#include <QMimeType>

MusicList::MusicList()
{

}

void MusicList::addMusicsByUrls(QList<QUrl> &list)
{
    //添加一次检查，检测歌曲文件的MIME类型

    for(auto& e : list)
    {
        //通过QMimeDatabase对象来获取对象数据
        QMimeDatabase mimedb;
        QMimeType mimetype = mimedb.mimeTypeForName(e.toLocalFile());
        QString mime = mimetype.name();

        if(mime == "audio/mepg" || mime == "audio.flac" || mime == "audio/wav")
        {
            musicList.push_back(e);
        }
    }
}
