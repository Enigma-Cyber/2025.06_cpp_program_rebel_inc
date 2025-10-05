#include "menu_widget.h"
#include "ui_menu_widget.h"

menu_widget::menu_widget(QPushButton *b,int ev,QWidget *parent)
    : QDialog(parent),back(b)
    , ui(new Ui::menu_widget)
{
    ui->setupUi(this);
    ui->icon->setIcon(pic[ev]);
    ui->title->setText(tit[ev]);
    ui->game_time->setText(QString("%1.%2").arg(m.year).arg(m.month));
    ui->reputation->setText(QString("%1").arg((int)m.reputation));
    connect(ui->back_to_main,&QPushButton::clicked,b,[=](){
        emit b->clicked(true);
        close();
    });
}

menu_widget::~menu_widget()
{
    delete ui;
}
