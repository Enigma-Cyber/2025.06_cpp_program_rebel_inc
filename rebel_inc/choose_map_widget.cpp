#include "choose_map_widget.h"
#include "ui_choose_map_widget.h"

choose_map_widget::choose_map_widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::choose_map_widget)
{
    ui->setupUi(this);
}

choose_map_widget::~choose_map_widget()
{
    delete ui;
}
