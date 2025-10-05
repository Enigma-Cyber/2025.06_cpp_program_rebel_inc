#include "info_widget.h"
#include "ui_info_widget.h"

info_widget::info_widget(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::info_widget)
{
    ui->setupUi(this);
}

info_widget::~info_widget()
{
    delete ui;
}
