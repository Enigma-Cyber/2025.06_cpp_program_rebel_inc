#ifndef MENU_WIDGET_H
#define MENU_WIDGET_H

#include <QDialog>

#include <map.h>

namespace Ui {
class menu_widget;
}

class menu_widget : public QDialog
{
    Q_OBJECT

public:
    QPushButton *back;

    explicit menu_widget(QPushButton *b,int ev,QWidget *parent = nullptr);
    ~menu_widget();

private:
    Ui::menu_widget *ui;
    QVector<QPixmap> pic={
        QPixmap(":/menu_widget/Resources/pictures/menu_widget/success.svg"),
        QPixmap(":/menu_widget/Resources/pictures/menu_widget/failure.svg"),
        QPixmap(":/menu_widget/Resources/pictures/menu_widget/stopped.svg")
    };
    QVector<QString> tit={
        "任   务  成   功",
        "任   务  失   败",
        "任   务  暂   停",
    };
};

enum menu_pic{
    menu_Success,menu_Failure,menu_Stopped
};

#endif // MENU_WIDGET_H
