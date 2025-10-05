#ifndef ARMY_H
#define ARMY_H

#include <QVector>
#include <army_button.h>

enum army_types{
    UN,NATIONAL
};
enum army_condition{
    FREE=0,INTELLIGENCE,MOVING,FIGHTING,SUPPORTING,CONSTRUCTING,TRAINING,VOID
};

class army
{
public:
    int type;
    int num;
    double strength;
    int training_time;
    int trained=0;
    int condition=TRAINING;
    int num_pos=0;
    int num_tar=0;
    int quarter_time;
    double speed;
    double need_to_march=0;
    double marched=0;

    QPoint initial;
    QVector<QPixmap> icon;
    army();

};

class un_army:public army{
public:
    un_army(int difficulty,int hq){
        type=UN;
        strength=QVector<double>({9,8,7,7})[difficulty];
        training_time=5;
        num_pos=hq;
        quarter_time=QVector<int>({60,60,54,48})[difficulty];
        speed=60;
        icon={QPixmap(":/army/Resources/pictures/army/un.svg"),
                QPixmap(":/army/Resources/pictures/army/un_intelligence.svg"),
                QPixmap(":/army/Resources/pictures/army/un_moving.svg"),
                QPixmap(":/army/Resources/pictures/army/un_fighting.svg"),
                QPixmap(":/army/Resources/pictures/army/un_fighting.svg"),
                QPixmap(":/army/Resources/pictures/army/un_constructing.svg"),
                QPixmap(":/army/Resources/pictures/army/un.svg"),
                QPixmap(":/army/Resources/pictures/army/un.svg")
        };
    }
};

class un_army1:public un_army{
public:
    un_army1(int difficulty,int hq):un_army(difficulty,hq){
        num=1;
        initial=QPoint(420,720);
    }
};

class un_army2:public un_army{
public:
    un_army2(int difficulty,int hq):un_army(difficulty,hq){
        num=2;
        initial=QPoint(470,720);
    }
};

class un_army3:public un_army{
public:
    un_army3(int difficulty,int hq):un_army(difficulty,hq){
        num=3;
        initial=QPoint(520,720);
    }
};

class un_army4:public un_army{
public:
    un_army4(int difficulty,int hq):un_army(difficulty,hq){
        num=4;
        initial=QPoint(570,720);
    }
};

class un_army5:public un_army{
public:
    un_army5(int difficulty,int hq):un_army(difficulty,hq){
        num=5;
        initial=QPoint(620,720);
    }
};


class na_army:public army{
public:
    na_army(int difficulty,int hq){
        type=NATIONAL;
        strength=QVector<double>({5,5,4,3})[difficulty];
        training_time=60;
        num_pos=hq;
        quarter_time=-1;
        speed=40;
        icon={QPixmap(":/army/Resources/pictures/army/na.svg"),
            QPixmap(":/army/Resources/pictures/army/na_intelligence.svg"),
            QPixmap(":/army/Resources/pictures/army/na_moving.svg"),
            QPixmap(":/army/Resources/pictures/army/na_fighting.svg"),
            QPixmap(":/army/Resources/pictures/army/na_fighting.svg"),
            QPixmap(":/army/Resources/pictures/army/na_constructing.svg"),
            QPixmap(":/army/Resources/pictures/army/na.svg"),
            QPixmap(":/army/Resources/pictures/army/na.svg"),
        };
    }
};

class na_army1:public na_army{
public:
    na_army1(int difficulty,int hq):na_army(difficulty,hq){
        num=6;
        initial=QPoint(690,720);
    }
};

class na_army2:public na_army{
public:
    na_army2(int difficulty,int hq):na_army(difficulty,hq){
        num=7;
        initial=QPoint(740,720);
    }
};

class na_army3:public na_army{
public:
    na_army3(int difficulty,int hq):na_army(difficulty,hq){
        num=8;
        initial=QPoint(790,720);
    }
};

class na_army4:public na_army{
public:
    na_army4(int difficulty,int hq):na_army(difficulty,hq){
        num=9;
        initial=QPoint(840,720);
    }
};


class rebel_army
{
public:
    double strength=1;
    double num;
    int pos;
    rebel_army(double n,int p):num(n),pos(p){};
};



#endif // ARMY_H
