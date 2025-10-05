#ifndef ARMY_BUTTON_H
#define ARMY_BUTTON_H

#include <QApplication>
#include <QPushButton>
#include <QMouseEvent>
#include <QVBoxLayout>
#include <QProgressBar>
#include <QPixmap>
#include <QDebug>
#include <cmath>



class army_button : public QPushButton
{
    Q_OBJECT
public:
    QPoint start_pos;
    QProgressBar *pro;

    explicit army_button(QWidget *parent = nullptr);

    void mousePressEvent(QMouseEvent *ev) override;
    void mouseMoveEvent(QMouseEvent *ev) override;
    void mouseReleaseEvent(QMouseEvent *ev) override;

    void set_pro(QProgressBar *p){
        pro=p;
    }
signals:
    void btn_arrived(QPoint start,QPoint final);
    void army_arrived();
};

#endif // ARMY_BUTTON_H
