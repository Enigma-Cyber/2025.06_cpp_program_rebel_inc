#ifndef STARTER_WIDGET_H
#define STARTER_WIDGET_H

#include <QWidget>
#include <QPushButton>

namespace Ui {
class starter_widget;
}

class starter_widget : public QWidget
{
    Q_OBJECT

public:
    explicit starter_widget(QWidget *parent = nullptr);
    ~starter_widget();

private:
    Ui::starter_widget *ui;
};

#endif // STARTER_WIDGET_H
