#include "map_mount_widget.h"
#include "ui_map_mount_widget.h"

map_mount_widget::map_mount_widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::map_mount_widget)
{
    ui->setupUi(this);
    game_process g(this);
    g.start_game();
}

map_mount_widget::~map_mount_widget()
{
    delete ui;
}
