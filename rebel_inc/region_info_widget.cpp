#include "region_info_widget.h"
#include "ui_region_info_widget.h"

region_info_widget::region_info_widget(region *r,QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::region_info_widget)
{
    ui->setupUi(this);

    //icon
    switch(r->condition){
    case UNKNOWN_GREY:ui->icon->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/unknown.svg"));
        break;
    case UNKNOWN_RED:ui->icon->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/unknown_red.svg"));
        break;
    case GREY:
        switch(r->category){
        case CITY:ui->icon->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/city_grey.svg"));
            break;
        case RURAL:ui->icon->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/rural_grey.svg"));
            break;
        case REMOTE:ui->icon->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/remote_grey.svg"));
            break;
        }
        break;
    case GREEN:
        switch(r->category){
        case CITY:ui->icon->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/city_green.svg"));
            break;
        case RURAL:ui->icon->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/rural_green.svg"));
            break;
        case REMOTE:ui->icon->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/remote_green.svg"));
            break;
        }
        break;
    case RED:
        switch(r->category){
        case CITY:ui->icon->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/city_red.svg"));
            break;
        case RURAL:ui->icon->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/rural_red.svg"));
            break;
        case REMOTE:ui->icon->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/remote_red.svg"));
            break;
        }
        break;
    }

    //intelligence
    ui->intelligence->setValue(r->discovering_process>=100 ? 100 : r->discovering_process);

    //type
    if(r->condition==UNKNOWN_GREY || r->condition==UNKNOWN_RED){
        ui->type->setText("未知");
    }
    else{
        switch(r->category){
        case CITY:ui->type->setText("城市");break;
        case RURAL:ui->type->setText("乡村");break;
        case REMOTE:ui->type->setText("偏远地区");break;
        }
    }
    //is_hq
    if(r->is_hq) ui->is_hq->setText("是");
    else ui->is_hq->setText("否");

    //stablizing_process
    ui->stablizing_process->setValue(m.display_value(r->stablizing_process));

    //occupied_process
    ui->occupied_process->setValue(m.display_value(r->occupied_process));

    //army_strength
    if(r->quartered_army==nullptr){
        ui->army_strength->setText("无");
    }
    else{
        double army_strength=r->quartered_army->strength;
        if(r->quartered_army->type==NATIONAL){
            if(m.military[Equipment_upgrade1-UN_1]) army_strength+=2;
            if(m.military[Equipment_upgrade2-UN_1]) army_strength+=3;
        }
        for(auto &nei:r->neibours){
            if(nei->quartered_army!=nullptr && (nei->quartered_army->condition==FREE || nei->quartered_army->condition==CONSTRUCTING || nei->quartered_army->condition==SUPPORTING)){
                army_strength+=nei->quartered_army->strength * 0.8;
            }
            if(nei->if_fort) army_strength*=1.2;
        }
        if(r->if_fort) army_strength*=1.2;
        //支援
        switch(r->category){
        case CITY:army_strength*=1.0;break;
        case RURAL:army_strength*=0.8;break;
        case REMOTE:army_strength*=0.5;break;
        }
        ui->army_strength->setText(QString("%1").arg(army_strength,0,'f',2));
    }
    //rebel_strength
    if(r->quartered_rebel_army==nullptr){
        ui->rebel_strength->setText("无");
    }
    else{
        double rebel_strength=r->quartered_rebel_army->strength*r->quartered_rebel_army->num;
        ui->rebel_strength->setText(QString("%1").arg(rebel_strength,0,'f',2));
    }
    //building_list
    int num=0;
    for(auto it:r->built_items){
        ui->building_list->addItem(it.name);
        auto list_item=ui->building_list->item(num);
        list_item->setText(it.name+"\t\t已建成");
        list_item->setIcon(it.icon);
        num++;
    }
    if(!r->need_to_build.empty()){
        ui->building_list->addItem(r->need_to_build[0].name);
        auto list_item=ui->building_list->item(num);
        list_item->setText(r->need_to_build[0].name+QString("\t\t建造进度：%1 %").arg(r->builting_process));
        list_item->setIcon(r->need_to_build[0].icon);
        num++;
        for(int i=1;i<r->need_to_build.size();i++){
            ui->building_list->addItem(r->need_to_build[i].name);
            auto list_item=ui->building_list->item(num);
            list_item->setText(r->need_to_build[i].name+"\t\t待建造");
            list_item->setIcon(r->need_to_build[i].icon);
            num++;
        }
    }
}

region_info_widget::~region_info_widget()
{
    delete ui;
}
