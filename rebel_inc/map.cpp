#include "map.h"

map m(0,0);
int map_type=0;
int difficulty=0;

map::map(int t,int d):
    map_type(t),difficulty(d){
    army_list.reserve(10);
    rebel_army_list.reserve(30);  //提前扩容，否则指针会在扩容时失效 QAQ血的教训啊...
}

void map::innitialize(){
    switch(map_type){
    case PLAIN:
        regions={region(0,0),region(CITY,1),region(RURAL,2),region(RURAL,3),region(REMOTE,4),region(REMOTE,5),region(CITY,6),
            region(RURAL,7),region(REMOTE,8),region(REMOTE,9),region(REMOTE,10),region(REMOTE,11),region(REMOTE,12),region(REMOTE,13),
            region(RURAL,14),region(RURAL,15),region(RURAL,16),region(CITY,17),region(RURAL,18),region(RURAL,19),region(CITY,20),
            region(RURAL,21),region(CITY,22),region(CITY,23),region(RURAL,24),region(RURAL,25)};
        regions[1].initialize_neibours({&regions[2],&regions[25]});
        regions[2].initialize_neibours({&regions[1],&regions[3],&regions[4]});
        regions[3].initialize_neibours({&regions[2],&regions[4],&regions[5],&regions[6],&regions[21]});
        regions[4].initialize_neibours({&regions[2],&regions[3],&regions[5]});
        regions[5].initialize_neibours({&regions[3],&regions[4]});
        regions[6].initialize_neibours({&regions[3],&regions[7],&regions[18]});
        regions[7].initialize_neibours({&regions[6],&regions[8],&regions[14]});
        regions[8].initialize_neibours({&regions[7],&regions[9],&regions[10],&regions[14]});
        regions[9].initialize_neibours({&regions[8],&regions[10],&regions[11]});
        regions[10].initialize_neibours({&regions[8],&regions[9],&regions[11],&regions[12],&regions[13],&regions[14]});
        regions[11].initialize_neibours({&regions[9],&regions[10],&regions[12]});
        regions[12].initialize_neibours({&regions[10],&regions[13],&regions[14]});
        regions[13].initialize_neibours({&regions[10],&regions[12],&regions[14],&regions[15]});
        regions[14].initialize_neibours({&regions[7],&regions[8],&regions[10],&regions[13],&regions[15]});
        regions[15].initialize_neibours({&regions[13],&regions[14],&regions[16]});
        regions[16].initialize_neibours({&regions[15],&regions[17]});
        regions[17].initialize_neibours({&regions[16],&regions[18],&regions[19]});
        regions[18].initialize_neibours({&regions[6],&regions[17],&regions[19],&regions[20],&regions[21]});
        regions[19].initialize_neibours({&regions[17],&regions[18],&regions[20]});
        regions[20].initialize_neibours({&regions[18],&regions[19],&regions[21],&regions[22],&regions[23]});
        regions[21].initialize_neibours({&regions[3],&regions[18],&regions[20],&regions[22],&regions[25]});
        regions[22].initialize_neibours({&regions[20],&regions[21],&regions[23],&regions[24],&regions[25]});
        regions[23].initialize_neibours({&regions[20],&regions[22],&regions[24]});
        regions[24].initialize_neibours({&regions[22],&regions[23],&regions[25]});
        regions[25].initialize_neibours({&regions[1],&regions[21],&regions[22],&regions[24]});
        //regions[1].quartered_rebel_army=new rebel_army(1,1);
        break;
    case MOUNT:
        regions={region(0,0),region(CITY,1),region(CITY,2),region(RURAL,3),region(REMOTE,4),region(REMOTE,5),region(REMOTE,6),
                   region(REMOTE,7),region(RURAL,8),region(REMOTE,9),region(CITY,10),region(REMOTE,11),region(RURAL,12),region(REMOTE,13),
                   region(RURAL,14),region(CITY,15),region(RURAL,16),region(RURAL,17),region(REMOTE,18),region(RURAL,19),region(REMOTE,20),
                   region(REMOTE,21),region(REMOTE,22),region(RURAL,23),region(CITY,24),region(RURAL,25)};
        regions[1].initialize_neibours({&regions[2],&regions[25]});
        regions[2].initialize_neibours({&regions[1],&regions[3],&regions[4]});
        regions[3].initialize_neibours({&regions[2],&regions[6],&regions[18],&regions[22],&regions[23]});
        regions[4].initialize_neibours({&regions[2],&regions[5],&regions[13]});
        regions[5].initialize_neibours({&regions[4],&regions[8],&regions[9],&regions[13]});
        regions[6].initialize_neibours({&regions[3],&regions[7],&regions[13],&regions[17],&regions[18]});
        regions[7].initialize_neibours({&regions[6],&regions[8],&regions[10],&regions[13],&regions[14],&regions[17]});
        regions[8].initialize_neibours({&regions[5],&regions[7],&regions[9],&regions[10],&regions[13]});
        regions[9].initialize_neibours({&regions[5],&regions[8],&regions[11]});
        regions[10].initialize_neibours({&regions[7],&regions[8],&regions[9],&regions[12],&regions[14],&regions[15]});
        regions[11].initialize_neibours({&regions[9],&regions[10],&regions[12]});
        regions[12].initialize_neibours({&regions[10],&regions[11],&regions[15]});
        regions[13].initialize_neibours({&regions[4],&regions[5],&regions[8],&regions[6],&regions[7]});
        regions[14].initialize_neibours({&regions[7],&regions[10],&regions[15],&regions[17]});
        regions[15].initialize_neibours({&regions[10],&regions[12],&regions[14],&regions[16]});
        regions[16].initialize_neibours({&regions[15],&regions[19]});
        regions[17].initialize_neibours({&regions[6],&regions[7],&regions[14],&regions[18]});
        regions[18].initialize_neibours({&regions[3],&regions[6],&regions[17],&regions[20],&regions[22]});
        regions[19].initialize_neibours({&regions[16],&regions[20]});
        regions[20].initialize_neibours({&regions[18],&regions[19],&regions[21],&regions[22],&regions[23]});
        regions[21].initialize_neibours({&regions[18],&regions[19],&regions[21],&regions[22]});
        regions[22].initialize_neibours({&regions[3],&regions[18],&regions[20],&regions[21],&regions[23],&regions[24]});
        regions[23].initialize_neibours({&regions[3],&regions[22],&regions[24]});
        regions[24].initialize_neibours({&regions[21],&regions[22],&regions[23],&regions[25]});
        regions[25].initialize_neibours({&regions[1],&regions[24]});
        break;
    case DESSERT:
        regions={region(0,0),region(RURAL,1),region(RURAL,2),region(CITY,3),region(REMOTE,4),region(CITY,5),region(CITY,6),
                   region(CITY,7),region(RURAL,8),region(CITY,9),region(RURAL,10),region(REMOTE,11),region(RURAL,12),region(REMOTE,13),
                   region(REMOTE,14),region(CITY,15),region(REMOTE,16),region(REMOTE,17),region(CITY,18),region(REMOTE,19),region(REMOTE,20),
                   region(REMOTE,21),region(REMOTE,22),region(REMOTE,23),region(RURAL,24),region(RURAL,25)};
        regions[1].initialize_neibours({&regions[2],&regions[25]});
        regions[2].initialize_neibours({&regions[1],&regions[3]});
        regions[3].initialize_neibours({&regions[2],&regions[5]});
        regions[4].initialize_neibours({&regions[5],&regions[8],&regions[9]});
        regions[5].initialize_neibours({&regions[3],&regions[4],&regions[6],&regions[8]});
        regions[6].initialize_neibours({&regions[5],&regions[7],&regions[14],&regions[17],&regions[18],&regions[19]});
        regions[7].initialize_neibours({&regions[6],&regions[10],&regions[14]});
        regions[8].initialize_neibours({&regions[4],&regions[5],&regions[9]});
        regions[9].initialize_neibours({&regions[4],&regions[8]});
        regions[10].initialize_neibours({&regions[7],&regions[11],&regions[12],&regions[13],&regions[14],&regions[14]});
        regions[11].initialize_neibours({&regions[9],&regions[10],&regions[12]});
        regions[12].initialize_neibours({&regions[10],&regions[13]});
        regions[13].initialize_neibours({&regions[10],&regions[11],&regions[12],&regions[15]});
        regions[14].initialize_neibours({&regions[6],&regions[7],&regions[10],&regions[11],&regions[16],&regions[17]});
        regions[15].initialize_neibours({&regions[11],&regions[13],&regions[16]});
        regions[16].initialize_neibours({&regions[11],&regions[14],&regions[15],&regions[17]});
        regions[17].initialize_neibours({&regions[6],&regions[14],&regions[16],&regions[19]});
        regions[18].initialize_neibours({&regions[6],&regions[19],&regions[21],&regions[25]});
        regions[19].initialize_neibours({&regions[6],&regions[17],&regions[18],&regions[20],&regions[21]});
        regions[20].initialize_neibours({&regions[19],&regions[21],&regions[22],&regions[23]});
        regions[21].initialize_neibours({&regions[18],&regions[19],&regions[20],&regions[22],&regions[25]});
        regions[22].initialize_neibours({&regions[20],&regions[21],&regions[23],&regions[24],&regions[25]});
        regions[23].initialize_neibours({&regions[20],&regions[22]});
        regions[24].initialize_neibours({&regions[22],&regions[25]});
        regions[25].initialize_neibours({&regions[1],&regions[18],&regions[21],&regions[22],&regions[24]});
        break;
    }
}

void map::re_initialize(){
    year=2000;
    month=1;
    time=0;
    regions={};
    hq=0;
    money=20;
    reputation=70;
    support=0;
    inflation=0;
    corruption=0;
    peace_stage=0;
    peace_interval=0;
    progress_of_peace=0;
    num_stable=0;
    num_rebel=0;
    army_list={};
    rebel_army_list={};
    constructing_list={};
    military_list={};

    fisrt_rebel=false;
    first_stable=false;
    stable_interval=0;
    need_stable=0;
    high_eff_purchase=false;

    for(int i=0;i<47;i++) num_items[i]=0;
    for(int i=0;i<20;i++) military[i]=false;

    fort_time=120;
    total_fort_time=120;
    drone_time=36;
    total_drone_time=36;
    air_raid_time=48;
    total_air_raid_time=48;

}
double map::display_value(double v){
    if(v<0) return 0;
    if(v>100) return 100;
    return v;
}
