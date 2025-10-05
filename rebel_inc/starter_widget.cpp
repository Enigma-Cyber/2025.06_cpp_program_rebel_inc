#include "starter_widget.h"
#include "ui_starter_widget.h"

starter_widget::starter_widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::starter_widget)
{
    ui->setupUi(this);
}

starter_widget::~starter_widget()
{
    delete ui;
}


