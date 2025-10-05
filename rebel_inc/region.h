#ifndef REGION_H
#define REGION_H

#include <QLabel>
#include <Qvector>
#include <QList>

#include <item.h>
#include <army.h>

enum region_category{
    REMOTE,RURAL,CITY
};
enum region_condition{
    UNKNOWN_GREY,UNKNOWN_RED,GREY,GREEN,RED
};

class region
{
public:
    bool is_hq=false;
    bool is_rebel_camp=false;
    bool discoverd=false;
    int num;
    int category;
    int condition=UNKNOWN_GREY;
    QVector<item> built_items={};
    QList<item> need_to_build={};
    bool if_built[47]={false};
    double builting_process=0;
    item *urgent_care=nullptr;
    double stablizing_process=0;
    double stablizing_velocity=0;
    double discovering_process=0;
    double occupied_process=0;
    double security=0.3;
    rebel_army *quartered_rebel_army=nullptr;
    army *quartered_army=nullptr;
    double fighting_pro=50;
    bool if_fort=false;
    QVector<region *> neibours={};

    // bool intelligence1=false;
    // bool intelligence2=false;
    // bool road1=false;
    // bool road2=false;
    // bool electricity1=false;
    // bool electricity2=false;
    // bool constructing1=false;
    // bool condtructing2=false;

    region(int cate,int n);
    void initialize_neibours(const QVector<region *> &v);
    void set_hq();

};


#endif // REGION_H
