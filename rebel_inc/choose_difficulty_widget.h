#ifndef CHOOSE_DIFFICULTY_WIDGET_H
#define CHOOSE_DIFFICULTY_WIDGET_H

#include <QWidget>

namespace Ui {
class choose_difficulty_widget;
}

class choose_difficulty_widget : public QWidget
{
    Q_OBJECT

public:
    explicit choose_difficulty_widget(QWidget *parent = nullptr);
    ~choose_difficulty_widget();

private:
    Ui::choose_difficulty_widget *ui;
};

#endif // CHOOSE_DIFFICULTY_WIDGET_H
