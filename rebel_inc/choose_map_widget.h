#ifndef CHOOSE_MAP_WIDGET_H
#define CHOOSE_MAP_WIDGET_H

#include <QWidget>

namespace Ui {
class choose_map_widget;
}

class choose_map_widget : public QWidget
{
    Q_OBJECT

public:
    explicit choose_map_widget(QWidget *parent = nullptr);
    ~choose_map_widget();

private:
    Ui::choose_map_widget *ui;
};

#endif // CHOOSE_MAP_WIDGET_H
