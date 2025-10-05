#ifndef MAP_PLAIN_WIDGET_H
#define MAP_PLAIN_WIDGET_H

#include <map.h>
#include <game_process.h>

namespace Ui {
class map_plain_widget;
}

class map_plain_widget : public QWidget
{
    Q_OBJECT

public:
    explicit map_plain_widget(QWidget *parent = nullptr);
    ~map_plain_widget();

private:
    Ui::map_plain_widget *ui;
    // bool start_condition=false;
    // void start(QPushButton *start_pause,QTimer *timer){
    //     start_condition=true;
    //     start_pause->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/start.svg"));
    //     timer->stop();
    // }
    // void pause(QPushButton *start_pause,QTimer *timer){
    //     start_condition=false;
    //     start_pause->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/pause.svg"));
    //     timer->start(500);
    // }
};

#endif // MAP_PLAIN_WIDGET_H
