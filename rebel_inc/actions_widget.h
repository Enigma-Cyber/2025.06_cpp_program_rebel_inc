#ifndef ACTIONS_WIDGET_H
#define ACTIONS_WIDGET_H

#include <map.h>

#include <QDialog>
#include <QVector>
#include <QHash>
#include <QMessageBox>
#include <cmath>

namespace Ui {
class actions_widget;
}

class actions_widget : public QDialog
{
    Q_OBJECT

public:
    explicit actions_widget(QWidget *parent = nullptr);
    ~actions_widget();

    void set_btn(QPushButton *btn);
    int cal_price(int price,double inflation);
private:
    Ui::actions_widget *ui;
};

#endif // ACTIONS_WIDGET_H
