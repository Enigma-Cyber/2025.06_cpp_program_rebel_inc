QT       += core gui
 # QT += multimedia
greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    actions_widget.cpp \
    army.cpp \
    army_button.cpp \
    choose_difficulty_widget.cpp \
    choose_map_widget.cpp \
    event_widget.cpp \
    game_process.cpp \
    info_widget.cpp \
    item.cpp \
    main.cpp \
    mainwindow.cpp \
    map.cpp \
    map_dessert_widget.cpp \
    map_mount_widget.cpp \
    map_plain_widget.cpp \
    menu_widget.cpp \
    region.cpp \
    region_info_widget.cpp \
    starter_widget.cpp

HEADERS += \
    actions_widget.h \
    army.h \
    army_button.h \
    choose_difficulty_widget.h \
    choose_map_widget.h \
    event_widget.h \
    game_process.h \
    info_widget.h \
    item.h \
    mainwindow.h \
    map.h \
    map_dessert_widget.h \
    map_mount_widget.h \
    map_plain_widget.h \
    menu_widget.h \
    region.h \
    region_info_widget.h \
    starter_widget.h

FORMS += \
    actions_widget.ui \
    choose_difficulty_widget.ui \
    choose_map_widget.ui \
    event_widget.ui \
    info_widget.ui \
    mainwindow.ui \
    map_dessert_widget.ui \
    map_mount_widget.ui \
    map_plain_widget.ui \
    menu_widget.ui \
    region_info_widget.ui \
    starter_widget.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    music.qrc \
    pictures.qrc
