#include "map_dessert_widget.h"
#include "ui_map_dessert_widget.h"

map_dessert_widget::map_dessert_widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::map_dessert_widget)
{
    ui->setupUi(this);
    game_process g(this);
    g.start_game();
}

map_dessert_widget::~map_dessert_widget()
{
    delete ui;
}
