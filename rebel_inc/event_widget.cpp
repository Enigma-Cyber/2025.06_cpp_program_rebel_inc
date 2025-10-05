#include "event_widget.h"
#include "ui_event_widget.h"

event_widget::event_widget(int ev,QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::event_widget)
{
    ui->setupUi(this);
    ui->title->setText(tit[ev]);
    ui->picture->setPixmap(pic[ev]);
    ui->description->setText(des[ev]);
    ui->choice1->setText(c1[ev]);
    ui->choice2->setText(c2[ev]);
    ui->choice3->setText(c3[ev]);
    choices=new QButtonGroup(this);
    choices->addButton(ui->btn1,1);
    choices->addButton(ui->btn2,2);
    choices->addButton(ui->btn3,3);
    ui->btn1->setChecked(true);
    connect(ui->checked,&QPushButton::clicked,this,[=]{
        close();
    });
}

event_widget::~event_widget()
{
    delete ui;
}

int event_widget:: exec(){
    QDialog::exec();
    return choice;
}

void event_widget::closeEvent(QCloseEvent *ev){
    choice=choices->checkedId();
    QDialog::closeEvent(ev);
}
