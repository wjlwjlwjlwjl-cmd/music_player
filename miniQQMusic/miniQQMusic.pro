QT       += core gui multimedia sql

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    btform.cpp \
    commonpage.cpp \
    listitembox.cpp \
    lrcpage.cpp \
    main.cpp \
    music.cpp \
    musiclist.cpp \
    musicslider.cpp \
    qmediaplaylist.cpp \
    qmediaplaylist_p.cpp \
    qplaylistfileparser.cpp \
    recbox.cpp \
    recboxitem.cpp \
    volumetool.cpp \
    widget.cpp

HEADERS += \
    btform.h \
    commonpage.h \
    listitembox.h \
    lrcpage.h \
    music.h \
    musiclist.h \
    musicslider.h \
    qmediaplaylist.h \
    qmediaplaylist_p.h \
    qplaylistfileparser.h \
    recbox.h \
    recboxitem.h \
    volumetool.h \
    widget.h

FORMS += \
    btform.ui \
    commonpage.ui \
    listitembox.ui \
    lrcpage.ui \
    musicslider.ui \
    recbox.ui \
    recboxitem.ui \
    volumetool.ui \
    widget.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    images.qrc

DISTFILES += \
    images/rec/001.png \
    images/rec/003.png \
    images/rec/004.png \
    images/rec/005.png \
    images/rec/006.png \
    images/rec/007.png \
    images/rec/008.png \
    images/rec/009.png \
    images/rec/010.png \
    images/rec/011.png \
    images/rec/012.png \
    images/rec/013.png \
    images/rec/014.png \
    images/rec/015.png \
    images/rec/016.png \
    images/rec/017.png \
    images/rec/018.png \
    images/rec/019.png \
    images/rec/020.png \
    images/rec/021.png \
    images/rec/022.png \
    images/rec/023.png \
    images/rec/024.png \
    images/rec/025.png \
    images/rec/026.png \
    images/rec/027.png \
    images/rec/028.png \
    images/rec/029.png \
    images/rec/030.png \
    images/rec/031.png \
    images/rec/032.png \
    images/rec/033.png \
    images/rec/034.png \
    images/rec/035.png \
    images/rec/036.png \
    images/rec/037.png \
    images/rec/038.png \
    images/rec/039.png \
    images/rec/040.png
