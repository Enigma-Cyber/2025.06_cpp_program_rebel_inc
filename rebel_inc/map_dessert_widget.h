#ifndef MAP_DESSERT_WIDGET_H
#define MAP_DESSERT_WIDGET_H

#include <QWidget>
#include <map.h>
#include <game_process.h>

namespace Ui {
class map_dessert_widget;
}

class map_dessert_widget : public QWidget
{
    Q_OBJECT

public:
    explicit map_dessert_widget(QWidget *parent = nullptr);
    ~map_dessert_widget();

private:
    Ui::map_dessert_widget *ui;
};

#endif // MAP_DESSERT_WIDGET_H
