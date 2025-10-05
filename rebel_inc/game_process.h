#ifndef GAME_PROCESS_H
#define GAME_PROCESS_H
#include <map.h>
#include <region_info_widget.h>
#include <actions_widget.h>
#include <event_widget.h>
#include <menu_widget.h>

#include <QDebug>
#include <QTimer>
#include <QPushButton>
#include <QLCDNumber>
#include <QProgressBar>
#include <QPixmap>
#include <QMessageBox>
#include <QRandomGenerator>
#include <QWindow>
// #include <QMediaPlayer>
// #include <QAudioOutput>


class game_process:public QObject
{
    Q_OBJECT

    QWidget *widget;

public:
    game_process(QWidget *w);
    explicit game_process(QObject *parent = nullptr);

    void start_game();
    void set_rbtn(QPushButton *btn,int num,QPushButton *start_pause,QTimer *timer);
    void start(QPushButton *start_pause,QTimer *timer);
    void pause(QPushButton *start_pause,QTimer *timer);

    double distance(const QPoint &p1,const QPoint &p2);

signals:
    void month_over();
};

extern game_process game;

#endif // GAME_PROCESS_H
