#ifndef MAP_MOUNT_WIDGET_H
#define MAP_MOUNT_WIDGET_H

#include <QWidget>
#include <map.h>
#include <game_process.h>

namespace Ui {
class map_mount_widget;
}

class map_mount_widget : public QWidget
{
    Q_OBJECT

public:
    explicit map_mount_widget(QWidget *parent = nullptr);
    ~map_mount_widget();

private:
    Ui::map_mount_widget *ui;
};

#endif // MAP_MOUNT_WIDGET_H
