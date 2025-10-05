#ifndef MAP_H
#define MAP_H

#include <region.h>

class map
{
public:
    int map_type;
    int difficulty;

    int year=2000;
    int month=1;
    int time=0;
    QVector<region> regions={};
    int hq=0;
    int money=20;
    double reputation=70;
    double support=0;
    double inflation=0;
    double corruption=0;
    int peace_stage=0;
    int peace_interval=0;
    double progress_of_peace=0;
    int num_stable=0;
    int num_rebel=0;
    QVector<army> army_list={};
    QVector<rebel_army> rebel_army_list={};
    QVector<item> constructing_list={};
    QVector<item> military_list={};

    bool fisrt_rebel=false;
    bool first_stable=false;
    int stable_interval=0;
    int need_stable=0;
    bool high_eff_purchase=false;
    int num_items[47]={0};
    bool military[20]={false};

    int fort_time=120;
    int total_fort_time=120;
    int drone_time=36;
    int total_drone_time=36;
    int air_raid_time=48;
    int total_air_raid_time=48;

    bool start_condition=false;
    bool is_speed_up=false;
    bool win=false;
    map(int t,int d);
    void innitialize();
    void re_initialize();
    double display_value(double v);
};

enum map_types{
    PLAIN=-2,MOUNT=-3,DESSERT=-4
};
enum difficulties{
    EASY=0,NORMAL,HARD,VERY_HARD
};


extern map m;
extern int map_type;
extern int difficulty;
#endif // MAP_H
