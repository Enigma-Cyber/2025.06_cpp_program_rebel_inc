#include "choose_difficulty_widget.h"
#include "ui_choose_difficulty_widget.h"

choose_difficulty_widget::choose_difficulty_widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::choose_difficulty_widget)
{
    ui->setupUi(this);
}

choose_difficulty_widget::~choose_difficulty_widget()
{
    delete ui;
}
