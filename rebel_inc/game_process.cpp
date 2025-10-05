#include "game_process.h"
game_process game=game_process();

game_process::game_process(QObject *parent) : QObject(parent){};
game_process::game_process(QWidget *w) :widget(w){}

void game_process::start_game(){
    QVector<QPushButton *>r={
        nullptr,
        widget->findChild<QPushButton *>("r1"),
        widget->findChild<QPushButton *>("r2"),
        widget->findChild<QPushButton *>("r3"),
        widget->findChild<QPushButton *>("r4"),
        widget->findChild<QPushButton *>("r5"),
        widget->findChild<QPushButton *>("r6"),
        widget->findChild<QPushButton *>("r7"),
        widget->findChild<QPushButton *>("r8"),
        widget->findChild<QPushButton *>("r9"),
        widget->findChild<QPushButton *>("r10"),
        widget->findChild<QPushButton *>("r11"),
        widget->findChild<QPushButton *>("r12"),
        widget->findChild<QPushButton *>("r13"),
        widget->findChild<QPushButton *>("r14"),
        widget->findChild<QPushButton *>("r15"),
        widget->findChild<QPushButton *>("r16"),
        widget->findChild<QPushButton *>("r17"),
        widget->findChild<QPushButton *>("r18"),
        widget->findChild<QPushButton *>("r19"),
        widget->findChild<QPushButton *>("r20"),
        widget->findChild<QPushButton *>("r21"),
        widget->findChild<QPushButton *>("r22"),
        widget->findChild<QPushButton *>("r23"),
        widget->findChild<QPushButton *>("r24"),
        widget->findChild<QPushButton *>("r25"),
};
    QVector<QPushButton *>rebel={
        nullptr,
        widget->findChild<QPushButton *>("rebel1"),
        widget->findChild<QPushButton *>("rebel2"),
        widget->findChild<QPushButton *>("rebel3"),
        widget->findChild<QPushButton *>("rebel4"),
        widget->findChild<QPushButton *>("rebel5"),
        widget->findChild<QPushButton *>("rebel6"),
        widget->findChild<QPushButton *>("rebel7"),
        widget->findChild<QPushButton *>("rebel8"),
        widget->findChild<QPushButton *>("rebel9"),
        widget->findChild<QPushButton *>("rebel10"),
        widget->findChild<QPushButton *>("rebel11"),
        widget->findChild<QPushButton *>("rebel12"),
        widget->findChild<QPushButton *>("rebel13"),
        widget->findChild<QPushButton *>("rebel14"),
        widget->findChild<QPushButton *>("rebel15"),
        widget->findChild<QPushButton *>("rebel16"),
        widget->findChild<QPushButton *>("rebel17"),
        widget->findChild<QPushButton *>("rebel18"),
        widget->findChild<QPushButton *>("rebel19"),
        widget->findChild<QPushButton *>("rebel20"),
        widget->findChild<QPushButton *>("rebel21"),
        widget->findChild<QPushButton *>("rebel22"),
        widget->findChild<QPushButton *>("rebel23"),
        widget->findChild<QPushButton *>("rebel24"),
        widget->findChild<QPushButton *>("rebel25"),
    };
    for(auto btn:rebel) if(btn!=nullptr) btn->hide();
    QPushButton *start_pause=widget->findChild<QPushButton *>("start_pause"),
        *speed_up=widget->findChild<QPushButton *>("speed_up"),
        *actions=widget->findChild<QPushButton *>("actions");
    QPushButton *menu_bar=widget->findChild<QPushButton *>("menu_bar"),
        *back_to_main=widget->findChild<QPushButton *>("back_to_main");
    back_to_main->hide();
    //      *support=widget->findChild<QPushButton *>("support"),
    //      *corruption=widget->findChild<QPushButton *>("corruption"),
    //      *inflation=widget->findChild<QPushButton *>("inflation");
    QProgressBar *reputation=widget->findChild<QProgressBar *>("reputation"),
                 *time=widget->findChild<QProgressBar *>("time"),
                 *support_value=widget->findChild<QProgressBar *>("support_value"),
                 *corruption_value=widget->findChild<QProgressBar *>("corruption_value"),
                 *inflation_value=widget->findChild<QProgressBar *>("inflation_value");
    QLCDNumber *money=widget->findChild<QLCDNumber *>("money"),
               *year=widget->findChild<QLCDNumber *>("year"),
               *month=widget->findChild<QLCDNumber *>("month"),
               *reputation_value=widget->findChild<QLCDNumber *>("reputation_value");
    QVector<army_button *> army_btn={
        nullptr,
        widget->findChild<army_button *>("un1"),
        widget->findChild<army_button *>("un2"),
        widget->findChild<army_button *>("un3"),
        widget->findChild<army_button *>("un4"),
        widget->findChild<army_button *>("un5"),
        widget->findChild<army_button *>("na1"),
        widget->findChild<army_button *>("na2"),
        widget->findChild<army_button *>("na3"),
        widget->findChild<army_button *>("na4")
    };
    QVector<QProgressBar *> army_pro={
        nullptr,
        widget->findChild<QProgressBar *>("un1_pro"),
        widget->findChild<QProgressBar *>("un2_pro"),
        widget->findChild<QProgressBar *>("un3_pro"),
        widget->findChild<QProgressBar *>("un4_pro"),
        widget->findChild<QProgressBar *>("un5_pro"),
        widget->findChild<QProgressBar *>("na1_pro"),
        widget->findChild<QProgressBar *>("na2_pro"),
        widget->findChild<QProgressBar *>("na3_pro"),
        widget->findChild<QProgressBar *>("na4_pro"),
    };
    for(int i=1;i<=9;i++){
        army_btn[i]->set_pro(army_pro[i]);
    }
    QVector<army_button *> function_btn={
        nullptr,
        widget->findChild<army_button *>("fort_btn"),
        widget->findChild<army_button *>("drone_btn"),
        widget->findChild<army_button *>("air_raid_btn"),
    };
    QVector<QProgressBar *> function_pro{
        nullptr,
        widget->findChild<QProgressBar *>("fort_pro"),
        widget->findChild<QProgressBar *>("drone_pro"),
        widget->findChild<QProgressBar *>("air_raid_pro"),
    };
    for(int i=1;i<=3;i++){
        function_btn[i]->hide();
        function_pro[i]->hide();
        function_btn[i]->set_pro(function_pro[i]);
    }
    QVector<QPushButton *> region_fort={
        nullptr,
        widget->findChild<QPushButton *>("fort1"),
        widget->findChild<QPushButton *>("fort2"),
        widget->findChild<QPushButton *>("fort3"),
        widget->findChild<QPushButton *>("fort4"),
        widget->findChild<QPushButton *>("fort5"),
        widget->findChild<QPushButton *>("fort6"),
        widget->findChild<QPushButton *>("fort7"),
        widget->findChild<QPushButton *>("fort8"),
        widget->findChild<QPushButton *>("fort9"),
        widget->findChild<QPushButton *>("fort10"),
        widget->findChild<QPushButton *>("fort11"),
        widget->findChild<QPushButton *>("fort12"),
        widget->findChild<QPushButton *>("fort13"),
        widget->findChild<QPushButton *>("fort14"),
        widget->findChild<QPushButton *>("fort15"),
        widget->findChild<QPushButton *>("fort16"),
        widget->findChild<QPushButton *>("fort17"),
        widget->findChild<QPushButton *>("fort18"),
        widget->findChild<QPushButton *>("fort19"),
        widget->findChild<QPushButton *>("fort20"),
        widget->findChild<QPushButton *>("fort21"),
        widget->findChild<QPushButton *>("fort22"),
        widget->findChild<QPushButton *>("fort23"),
        widget->findChild<QPushButton *>("fort24"),
        widget->findChild<QPushButton *>("fort25"),
    };
    for(auto f:region_fort) if(f!=nullptr) f->hide();
    // QVector<army_button *> na={
    //     nullptr,
    //     widget->findChild<army_button *>("na1"),
    //     widget->findChild<army_button *>("na2"),
    //     widget->findChild<army_button *>("na3"),
    //     widget->findChild<army_button *>("na4")
    // };
    QVector<QLabel *> scope={
        nullptr,
        widget->findChild<QLabel *>("region1"),
        widget->findChild<QLabel *>("region2"),
        widget->findChild<QLabel *>("region3"),
        widget->findChild<QLabel *>("region4"),
        widget->findChild<QLabel *>("region5"),
        widget->findChild<QLabel *>("region6"),
        widget->findChild<QLabel *>("region7"),
        widget->findChild<QLabel *>("region8"),
        widget->findChild<QLabel *>("region9"),
        widget->findChild<QLabel *>("region10"),
        widget->findChild<QLabel *>("region11"),
        widget->findChild<QLabel *>("region12"),
        widget->findChild<QLabel *>("region13"),
        widget->findChild<QLabel *>("region14"),
        widget->findChild<QLabel *>("region15"),
        widget->findChild<QLabel *>("region16"),
        widget->findChild<QLabel *>("region17"),
        widget->findChild<QLabel *>("region18"),
        widget->findChild<QLabel *>("region19"),
        widget->findChild<QLabel *>("region20"),
        widget->findChild<QLabel *>("region21"),
        widget->findChild<QLabel *>("region22"),
        widget->findChild<QLabel *>("region23"),
        widget->findChild<QLabel *>("region24"),
        widget->findChild<QLabel *>("region25")
    };
    QProgressBar *peace_pro=widget->findChild<QProgressBar *>("peace_pro");
    QPushButton *button_peace=widget->findChild<QPushButton *>("button_peace");
    peace_pro->hide();
    button_peace->hide();
    //加载数据
    time->setValue(m.time);
    support_value->setValue(m.display_value(m.support));
    corruption_value->setValue(m.display_value(m.corruption));
    inflation_value->setValue(m.display_value(m.inflation));
    reputation->setValue(m.display_value(m.reputation));
    reputation_value->display((int)m.display_value(m.reputation));
    month->display(m.month);
    year->display(m.year);
    money->display(m.money);

    // m.army_list.push_back(un_army1(m.difficulty));
    // m.army_list[0].num_pos=2;
    // m.army_list.push_back(un_army2(m.difficulty));
    // m.army_list[1].num_pos=5;
    // m.army_list.push_back(un_army5(m.difficulty));
    // m.army_list[2].num_pos=8;

        //加载军队
    for(auto a:army_btn){
        if(a!=nullptr) {
            a->hide();
            a->pro->hide();
        }
    }
    for(auto a:m.army_list){
        army_btn[a.num]->show();
        army_btn[a.num]->move(scope[a.num_pos]->mapToParent(scope[a.num_pos]->rect().center()));
        if(a.condition==FIGHTING){
            army_btn[a.num]->pro->show();


            //setvalue


        }
        if(a.condition==MOVING){
            army_btn[a.num]->pro->show();


            //setvalue


        }
    }
        //加载叛军
    for(int i=1;i<m.regions.size();i++){
        if(m.regions[i].quartered_rebel_army==nullptr){
            rebel[i]->hide();
        }
        else rebel[i]->show();
    }

    QTimer *timer=new QTimer();
    timer->setInterval(500);

    //时间增加
    connect(timer,&QTimer::timeout,widget,[=](){
        m.time+=20;
        if(m.time>100) {
            m.time-=100;
            emit game.month_over(); //用全局变量，因为自身在触发信号时已被析构
        }
        time->setValue(m.time);
        //游戏失败
        if(m.reputation<=0){
            pause(start_pause,timer);
            menu_widget w(back_to_main,menu_Failure);
            w.exec();
        }
        //成功
        if(m.win){
            pause(start_pause,timer);
            menu_widget w(back_to_main,menu_Success);
            w.exec();
        }
        //军队训练
        for(auto &a:m.army_list){
            if(a.condition==TRAINING){
                army_btn[a.num]->show();
                army_pro[a.num]->show();
                if(a.trained==a.training_time){
                    army_pro[a.num]->hide();
                    a.condition=FREE;
                }
                a.trained++;
                army_pro[a.num]->setValue(m.display_value(100*(double)a.trained/a.training_time));
            }
        }

        //军队移动
        for(int i=0;i<m.army_list.size();i++){
            auto a=&(m.army_list[i]);
            if(a->need_to_march!=0){
                if(a->marched>=a->need_to_march){
                    army_pro[a->num]->hide();
                    a->need_to_march=a->marched=0;
                    m.regions[a->num_pos].quartered_army=nullptr;
                    a->num_pos=a->num_tar;
                    m.regions[a->num_pos].quartered_army=a;
                    a->condition=FREE;
                    army_btn[a->num]->setIcon(a->icon[FREE]);
                }
                else{
                    a->marched+=a->speed;
                    army_pro[a->num]->setValue(m.display_value((a->marched/a->need_to_march)*100));
                    a->condition=MOVING;
                    army_btn[a->num]->setIcon(a->icon[MOVING]);
                }
            }
        }

        //叛军显示
        for(int i=1;i<m.regions.size();i++){
            if(m.regions[i].quartered_rebel_army==nullptr){
                rebel[i]->hide();
            }
            else rebel[i]->show();
        }

        //地区军队叛军结算
        for(int i=1;i<m.regions.size();i++){
            auto &re=m.regions[i];
            if(re.fighting_pro>=100){
                re.fighting_pro=50;
                re.quartered_army->condition=FREE;
                army_btn[re.quartered_army->num]->setIcon(re.quartered_army->icon[FREE]);
                army_pro[re.quartered_army->num]->hide();
                for(auto &nei:re.neibours){
                    if(nei->quartered_army!=nullptr && nei->quartered_army->condition==SUPPORTING){
                        nei->quartered_army->condition=FREE;
                        army_btn[nei->quartered_army->num]->setIcon(nei->quartered_army->icon[FREE]);
                    }
                }
                //叛军逃跑
                region *next=nullptr;
                for(auto &nei:re.neibours){
                    if(nei->quartered_rebel_army!=nullptr){
                        next=nei;
                        break;
                    }
                }
                if(next==nullptr){
                    QVector<region *> potential={};
                    for(auto &nei:re.neibours){
                        if(!nei->if_fort && nei->quartered_army==nullptr){
                            potential.push_back(nei);
                        }
                    }
                    if(!potential.empty()){
                        next=potential[(m.money+m.month+m.year)%potential.size()];
                    }
                }
                if(next==nullptr){
                    delete re.quartered_rebel_army;
                    m.num_rebel--;
                }//消灭
                else{
                    if(next->quartered_rebel_army!=nullptr){
                        next->quartered_rebel_army->num+=re.quartered_rebel_army->num;
                        m.num_rebel--;
                    }
                    else next->quartered_rebel_army=re.quartered_rebel_army;
                }//逃跑
                re.quartered_rebel_army=nullptr;
            }  //战斗结束

            if(re.quartered_rebel_army!=nullptr){
                if(re.quartered_army!=nullptr){
                    double army_strength=re.quartered_army->strength;
                    if(re.quartered_army->type==NATIONAL){
                        if(m.military[Equipment_upgrade1-UN_1]) army_strength+=2;
                        if(m.military[Equipment_upgrade2-UN_1]) army_strength+=3;
                    }
                    double rebel_strength=re.quartered_rebel_army->strength*re.quartered_rebel_army->num;

                    for(auto &nei:re.neibours){
                        if(nei->quartered_army!=nullptr && (nei->quartered_army->condition==FREE || nei->quartered_army->condition==CONSTRUCTING || nei->quartered_army->condition==SUPPORTING)){
                            nei->quartered_army->condition=SUPPORTING;
                            army_btn[nei->quartered_army->num]->setIcon(nei->quartered_army->icon[SUPPORTING]);
                            army_strength+=nei->quartered_army->strength * 0.8;
                        }
                        if(nei->if_fort) army_strength*=1.2;
                    }
                    if(re.if_fort) army_strength*=1.2;
                    //支援

                    switch(re.category){
                    case CITY:army_strength*=1.0;break;
                    case RURAL:army_strength*=0.8;break;
                    case REMOTE:army_strength*=0.5;break;
                    }

                    double change=(army_strength-rebel_strength)*10;
                    if(change>0){
                        if(change>10) change=10;
                        if(change<2) change=2;
                    }
                    else if(change<0){
                        if(change<-10) change=-10;
                        if(change>-2) change=-2;
                        if(re.fighting_pro>50) change*=5;
                    }
                    else change=-1;

                    re.fighting_pro+=change;
                    if(re.fighting_pro<=0) {
                        re.fighting_pro=0;
                        re.occupied_process=100;
                    }

                    re.quartered_army->condition=FIGHTING;
                    army_btn[re.quartered_army->num]->setIcon(re.quartered_army->icon[FIGHTING]);
                    army_pro[re.quartered_army->num]->show();
                    army_pro[re.quartered_army->num]->setValue(m.display_value(re.fighting_pro));
                }
                else{
                    double add=re.quartered_rebel_army->num*10*(1-re.security);
                    if(re.occupied_process<100) re.occupied_process+= add>20 ? 20 :add;
                    re.fighting_pro=50;
                }
            }
            else{
                if(re.occupied_process>0){
                    re.occupied_process-=20*(1+re.security);
                    if(re.occupied_process<0) re.occupied_process=0;
                }
            }

            //判断沦陷度
            if(re.occupied_process>=100 && re.condition!=RED && re.condition!=UNKNOWN_RED){
                if(m.num_rebel>2){
                    switch(re.category){
                    case CITY:m.reputation-=2;break;
                    case RURAL:m.reputation-=1;break;
                    case REMOTE:m.reputation-=0.5;break;
                    }
                }
            }
            if(re.occupied_process>=100 && re.condition!=UNKNOWN_RED){
                if(re.condition==UNKNOWN_GREY){
                    re.condition=UNKNOWN_RED;
                    r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/unknown_red.svg"));
                }
                else if(re.is_hq){
                    re.condition=RED;
                    r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/hq_red.svg"));
                }
                else{
                    re.condition=RED;
                    switch(re.category){
                    case CITY:r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/city_red.svg"));break;
                    case RURAL:r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/rural_red.svg"));break;
                    case REMOTE:r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/remote_red.svg"));break;
                    }
                }

            }
            if(re.occupied_process<100 && re.occupied_process>0){
                if(re.condition==UNKNOWN_RED || re.condition==UNKNOWN_GREY){
                    re.condition=UNKNOWN_GREY;
                    r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/unknown.svg"));
                }
                else if(re.is_hq){
                    re.condition=GREY;
                    r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/hq_grey.svg"));
                }
                else{
                    re.condition=GREY;
                    switch(re.category){
                    case CITY:r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/city_grey.svg"));break;
                    case RURAL:r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/rural_grey.svg"));break;
                    case REMOTE:r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/remote_grey.svg"));break;
                    }
                }
            }
        }

        //功能按钮
        if(m.military[FORT-UN_1]){
            function_btn[1]->show();
            if(m.fort_time>=0){
                if(m.fort_time>=m.total_fort_time){
                    function_pro[1]->hide();
                }
                else{
                    m.fort_time++;
                    function_pro[1]->show();
                    function_pro[1]->setValue(m.display_value(100*m.fort_time/m.total_fort_time));
                }
            }
        }
        if(m.military[Drone-UN_1]){
            function_btn[2]->show();
            if(m.drone_time>=0){
                if(m.drone_time>=m.total_drone_time){
                    function_pro[2]->hide();
                }
                else{
                    m.drone_time++;
                    function_pro[2]->show();
                    function_pro[2]->setValue(m.display_value(100*m.drone_time/m.total_drone_time));
                }
            }
        }
        if(m.military[Air_raid-UN_1]){
            function_btn[3]->show();
            if(m.air_raid_time>=0){
                if(m.air_raid_time>=m.total_air_raid_time){
                    function_pro[3]->hide();
                }
                else{
                    m.air_raid_time++;
                    function_pro[3]->show();
                    function_pro[3]->setValue(m.display_value(100*m.air_raid_time/m.total_air_raid_time));
                }
            }
        }
        for(int i=1;i<m.regions.size();i++){
            if(m.regions[i].if_fort) region_fort[i]->show();
        }
    });

    //结束一个月
    connect(&game,&game_process::month_over,widget,[=](){
        m.month++;
        if(m.month>12){
            m.month=1;
            m.year++;
            year->display(m.year);
        }
        month->display(m.month);

        //money
        QVector<int> add_money=QVector<QVector<int>>({{3,4,5,4},{3,4,5,3},{3,3,5,4},{2,3,5,3}})[m.difficulty];
        QVector<int> sub_money=QVector<QVector<int>>({{-2,-1,-1,0,2},{-2,-2,-1,0,1},{-2,-2,-1,0,1},{-2,-2,-1,0,1}})[m.difficulty];
        m.money+=add_money[m.month%4];
        if(m.reputation<30) m.money+=sub_money[0];
        else if(m.reputation<50) m.money+=sub_money[1];
        else if(m.reputation<60) m.money+=sub_money[2];
        else if(m.reputation<80) m.money+=sub_money[3];
        else m.money+=sub_money[4];
        money->display(m.money);

        //腐败、通胀衰减
        double sub_cor=QVector<double>({1.5,1.2,1.2,1.0})[m.difficulty]
            ,sub_inf=QVector<double>({3.0,2.5,2.5,2.0})[m.difficulty];
        sub_cor*=(((double)m.num_items[Cor_containment1]/m.regions.size())*0.5+1);
        sub_cor*=(((double)m.num_items[Cor_containment2]/m.regions.size())*0.5+1);
        sub_cor*=(((double)m.num_items[Cor_containment3]/m.regions.size())*0.5+1);
        sub_cor*=(((double)m.num_items[Cor_containment4]/m.regions.size())*0.6+1);
        //qDebug()<<m.num_items[Cor_containment1]<<sub_cor;
        if(m.corruption<5) sub_cor*=0.2;
        else if(m.corruption<10) sub_cor*=0.5;
        else if(m.corruption<15) sub_cor*=0.7;
        if(sub_cor>3) sub_cor=3;
        m.corruption-=sub_cor;

        if(m.corruption<0) m.corruption=0;
        corruption_value->setValue(m.display_value(m.corruption));

        if(m.inflation<5) sub_inf*=0.1;
        else if(m.inflation<10) sub_inf*=0.3;
        else if(m.inflation<20) sub_inf*=0.5;
        else if(m.inflation<30) sub_inf*=1.0;
        else if(m.inflation<50) sub_inf*=1.5;
        else sub_inf*=2;
        m.inflation-=sub_inf;
        if(m.inflation<0) m.inflation=0;
        inflation_value->setValue(m.display_value(m.inflation));

        //各地区结算
        for(int i=1;i<m.regions.size();i++){
            auto &re=m.regions[i];

            //建造结算
            if(re.discovering_process>=100 && !re.need_to_build.empty()){
                double sum=QVector<double>({35,35,30,25})[m.difficulty];
                if(re.if_built[Road1]) sum+=2;
                if(re.if_built[Road2]) sum+=3;
                if(re.if_built[Electricity1]) sum+=5;
                if(re.if_built[Electricity2]) sum+=10;
                if(re.if_built[Construction1]) sum+=5;
                if(re.if_built[Construction2]) sum+=5;
                if(m.military[Army_civ_combination-UN_1] && re.quartered_army!=nullptr &&
                    (re.quartered_army->condition==FREE || re.quartered_army->condition==CONSTRUCTING)){
                    re.quartered_army->condition=CONSTRUCTING;
                    army_btn[re.quartered_army->num]->setIcon(re.quartered_army->icon[CONSTRUCTING]);
                    sum+=5;
                }
                switch(re.category){
                case CITY:sum*=1;break;
                case RURAL:sum*=0.8;break;
                case REMOTE:sum*=0.5;break;
                }
                re.builting_process+=sum;
                if(re.builting_process>=100){
                    re.builting_process=0;

                    re.if_built[re.need_to_build[0].num]=true;
                    m.num_items[re.need_to_build[0].num]++;
                    switch(re.need_to_build[0].num){
                    case Cor_elimination1: m.corruption-=0.5;break;
                    case Cor_elimination2: m.corruption-=1;break;
                    case Police1:re.security+=0.2;break;
                    case Police2:re.security+=0.3;break;
                    default:break;
                    }

                    re.built_items.push_back(re.need_to_build[0]);
                    re.need_to_build.pop_front();
                }
            }

            //计算稳定进度
            if(re.condition==GREY) {
                double sum_support=0;
                for(auto it:re.built_items){
                    sum_support+=it.support;
                }
                if(re.if_built[Ecommunication1])
                    sum_support+=((double)m.num_items[Ecommunication1]/m.regions.size())*3*1.2;
                if(re.if_built[Ecommunication2])
                    sum_support+=((double)m.num_items[Ecommunication2]/m.regions.size())*3*1.5;
                if(re.if_built[Publicity1])
                    sum_support*=1.2;
                if(re.if_built[Publicity2])
                    sum_support*=1.2;

                sum_support+=m.support*0.7;
                sum_support*=QVector<double>({0.20,0.15,0.10,0.10})[m.difficulty];
                if(re.quartered_army!=nullptr){
                    switch(re.quartered_army->type){
                    case UN:sum_support*=0.7;break;
                    case NATIONAL:sum_support*=0.9;break;
                    }
                    if(m.military[Interpreter_guide-UN_1]) sum_support*=1.3;
                }
                int num_nei_rebel=0;
                for(auto nei:re.neibours){
                    if(nei->quartered_rebel_army!=nullptr) num_nei_rebel++;
                }
                sum_support*=1-((double)num_nei_rebel/re.neibours.size())*0.7;
                re.stablizing_process+=sum_support;
            }

            //搜集附近分区情报
            if(re.discoverd){
                for(auto n:re.neibours){
                    if(n->discovering_process<100){
                        double sum=10;
                        if(re.is_hq) sum+=20;
                        if(re.if_built[Intelligence1]) sum+=5;
                        if(re.if_built[Intelligence2]) sum+=5;
                        if(re.if_built[Road1]) sum+=2;
                        if(re.if_built[Road2]) sum+=3;
                        switch(n->category){
                        case CITY:sum*=1;break;
                        case RURAL:sum*=0.8;break;
                        case REMOTE:sum*=0.5;break;
                        }
                        n->discovering_process+=sum;
                    }
                }
            }
            else{
                if(re.quartered_army!=nullptr && (re.quartered_army->condition==FREE || re.quartered_army->condition==INTELLIGENCE)){
                    re.quartered_army->condition=INTELLIGENCE;
                    army_btn[re.quartered_army->num]->setIcon(re.quartered_army->icon[INTELLIGENCE]);
                    re.discovering_process+=10;
                }
            }

            // if(i<=16)re.dicovering_process+=40;
            // if(i<=8)re.stablizing_process+=30;
            // if(i>=20)re.occupied_process+=20;
            if(re.discovering_process>=100 && !re.is_hq && !re.discoverd){
                re.discoverd=true;
                re.condition=GREY;
                switch(re.category){
                case CITY:r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/city_grey.svg"));break;
                case RURAL:r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/rural_grey.svg"));break;
                case REMOTE:r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/remote_grey.svg"));break;
                }
                re.need_to_build=m.constructing_list;

                if(re.quartered_army!=nullptr &&  re.quartered_army->condition==INTELLIGENCE){
                    re.quartered_army->condition=FREE;
                    army_btn[re.quartered_army->num]->setIcon(re.quartered_army->icon[FREE]);
                }
            }
            if(re.stablizing_process>=100 && re.condition!=GREEN){
                re.condition=GREEN;
                if(re.is_hq){
                    r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/hq_green.svg"));
                }
                else{
                    switch(re.category){
                    case CITY:r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/city_green.svg"));break;
                    case RURAL:r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/rural_green.svg"));break;
                    case REMOTE:r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/remote_green.svg"));break;
                    }
                }
                double sum_repu=0;
                switch(re.category){
                case CITY: sum_repu=5;break;
                case RURAL: sum_repu=3;break;
                case REMOTE: sum_repu=2;break;
                }
                m.reputation+=sum_repu;
                m.num_stable++;
            }
            // if(re.occupied_process>=100 && re.condition!=UNKNOWN_RED){
            //     if(re.condition==UNKNOWN_GREY){
            //         re.condition=UNKNOWN_RED;
            //         r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/unknown_red.svg"));
            //     }
            //     else if(re.is_hq){
            //         re.condition=RED;
            //         r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/hq_red.svg"));
            //     }
            //     else{
            //         re.condition=RED;
            //         switch(re.category){
            //         case CITY:r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/city_red.svg"));break;
            //         case RURAL:r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/rural_red.svg"));break;
            //         case REMOTE:r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/remote_red.svg"));break;
            //         }
            //     }
            // }
            // if(re.occupied_process<100 && re.occupied_process>0){
            //     if(re.condition==UNKNOWN_RED || re.condition==UNKNOWN_GREY){
            //         re.condition=UNKNOWN_GREY;
            //         r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/unknown.svg"));
            //     }
            //     else{
            //         re.condition=GREY;
            //         switch(re.category){
            //         case CITY:r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/city_grey.svg"));break;
            //         case RURAL:r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/rural_grey.svg"));break;
            //         case REMOTE:r[i]->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/remote_grey.svg"));break;
            //         }
            //     }
            // }
        }
        //声望结算
        double change=0;
        if(m.corruption<20) change-=0;
        else if(m.corruption<25) change-=0.2;
        else if(m.corruption<35) change-=0.3;
        else if(m.corruption<40) change-=0.5;
        else if(m.corruption<=50) change-=0.7;
        else change-=(m.corruption-50)/100+1.2;

        if(m.inflation<20) change-=0;
        else if(m.inflation<30) change-=0.1;
        else if(m.inflation<50) change-=0.3;
        else change-=0.5;

        //qDebug()<<m.num_rebel;
        if(m.num_rebel<=5) change-=0;
        else if(m.num_rebel<=8) change-=(m.num_rebel-5)*0.1;
        else if(m.num_rebel<=12) change-=(m.num_rebel-5)*0.3;
        else change-=(m.num_rebel-5)*0.5;

        if(m.money>=-5) change-=0;
        else if(m.money>=-10) change-=0.2;
        else change-=(-10-m.money)*0.1;

        if(!m.first_stable){
            if(m.year>=2003 && m.month>= QVector<int>({12,10,8,6})[m.difficulty]){
                m.first_stable=true;
                m.need_stable++;
            }
        }
        else{
            m.stable_interval++;
            if(m.stable_interval>= QVector<int>({18,15,15,12})[m.difficulty]){
                m.stable_interval=0;
                m.need_stable++;
            }
        }

        if(m.num_stable<m.need_stable){
            change-=(m.need_stable-m.num_stable)*0.2;
        }

        change*=QVector<double>({0.8,1.0,1.0,1.1})[difficulty];
        m.reputation+=change;

        reputation->setValue(m.display_value(m.reputation));
        reputation_value->display((int)m.display_value(m.reputation));

        //叛军成长
        for(auto &re:m.regions){
            if(re.quartered_rebel_army!=nullptr && re.quartered_army==nullptr){
                re.quartered_rebel_army->num*=QVector<double>({1.05,1.1,1.1,1.15})[m.difficulty];
                if(re.quartered_rebel_army->num>=10) re.quartered_rebel_army->num*=0.9;
            }
        }
        //生成叛军
        if(!m.fisrt_rebel){
            if(m.year>=2001 && m.month>= QVector<int>({10,9,7,6})[m.difficulty]){
                m.fisrt_rebel=true;
                QVector<int> potential={};
                for(int i=1;i<m.regions.size();i++){
                    if(m.regions[i].category==REMOTE) potential.push_back(i);
                }
                int chosen=potential[QRandomGenerator::global()->bounded(0, 1000)%potential.size()];
                m.regions[chosen].quartered_rebel_army=new rebel_army(1,chosen);
                m.num_rebel++;
            }
        }
        else{
            if(m.month% (QVector<int>({5,5,4,4})[m.difficulty])==0){
                if(m.num_rebel==0){
                    QVector<int> potential={};
                    for(auto &re:m.regions){
                        if(!re.is_hq) potential.push_back(re.num);
                    }
                    int chosen=potential[QRandomGenerator::global()->bounded(0, 1000)%potential.size()];
                    m.regions[chosen].quartered_rebel_army=new rebel_army(1,chosen);
                    m.num_rebel++;
                }
                else{
                    QVector<int> potential={};
                    for(int i=1;i<m.regions.size();i++){
                        if(m.regions[i].quartered_rebel_army!=nullptr){
                            for(auto &re:m.regions[i].neibours){
                                if(re->quartered_rebel_army==nullptr){
                                    potential.push_back(i);
                                    break;
                                }
                            }
                        }
                    }
                    int chosen=potential[QRandomGenerator::global()->bounded(0, 1000)%potential.size()];
                    QVector<int> potential_={};
                    for(auto &re:m.regions[chosen].neibours){
                        if(re->quartered_rebel_army==nullptr) potential_.push_back(re->num);
                    }
                    int chosen_=potential_[QRandomGenerator::global()->bounded(0, 1000)%potential_.size()];
                    m.regions[chosen_].quartered_rebel_army=new rebel_army(m.regions[chosen].quartered_rebel_army->num/4,chosen_);
                    m.num_rebel++;
                }
            }
        }

        //联合军驻扎时限
        for(auto &a:m.army_list){
            if(a.quarter_time>0 && a.condition!=TRAINING) {
                a.quarter_time--;
                if(a.quarter_time==0){
                    //事件
                    pause(start_pause,timer);
                    event_widget w(ev_UN_RETREAT);
                    int choice=w.exec();
                    switch (choice){
                    case 1: a.condition=VOID;m.regions[a.num_pos].quartered_army=nullptr;
                        a.need_to_march=a.marched=0;
                        army_btn[a.num]->hide();army_pro[a.num]->hide();break;
                    case 2: m.reputation-=7;a.quarter_time=18;break;
                    case 3: m.reputation-=12;a.quarter_time=36;break;
                    }
                    start(start_pause,timer);
                }
            }
        }

        //和谈
        int peace_year=QVector<int>({2005,2006,2007,2008})[m.difficulty];
        if(m.year>=peace_year){
            int peace_time=QVector<int>({4,5,5,6})[m.difficulty];
            if(m.peace_interval>=peace_time){
                double hostility=QVector<double>({1.1,1.2,1.25,1.3})[m.difficulty];
                if(m.peace_stage==0){
                    m.peace_interval=0;
                    pause(start_pause,timer);
                    event_widget w(ev_Peace0);
                    int choice=w.exec();
                    switch(choice){
                    case 1:m.peace_stage++;break;
                    case 2:m.peace_interval-=12;break;
                    case 3:m.peace_interval-=12;m.reputation+=3;
                        for(auto re:m.regions) if(re.quartered_rebel_army!=nullptr) re.quartered_rebel_army->num*=hostility;
                        break;
                    }
                    start(start_pause,timer);
                }
                else if(m.peace_stage==1){
                    m.peace_interval=0;
                    pause(start_pause,timer);
                    event_widget w(ev_Peace1);
                    int choice=w.exec();
                    switch(choice){
                    case 1:m.reputation-=13;m.peace_interval+=2;break;
                    case 2:m.reputation-=6;break;
                    case 3:m.reputation+=4;
                        for(auto re:m.regions) if(re.quartered_rebel_army!=nullptr) re.quartered_rebel_army->num*=hostility;
                        break;
                    }
                    m.peace_stage++;
                    start(start_pause,timer);
                }
                else if(m.peace_stage==2){
                    m.peace_interval=0;
                    pause(start_pause,timer);
                    event_widget w(ev_Peace2);
                    int choice=w.exec();
                    switch(choice){
                    case 1:m.reputation-=14;m.peace_interval+=2;break;
                    case 2:m.reputation-=6;break;
                    case 3:m.reputation+=4;
                        for(auto re:m.regions) if(re.quartered_rebel_army!=nullptr) re.quartered_rebel_army->num*=hostility;
                        break;
                    }
                    m.peace_stage++;
                    start(start_pause,timer);
                }
                else if(m.peace_stage==3){
                    m.peace_interval=0;
                    pause(start_pause,timer);
                    event_widget w(ev_Peace3);
                    int choice=w.exec();
                    switch(choice){
                    case 1:m.reputation-=15;m.peace_interval+=2;break;
                    case 2:m.reputation-=7;break;
                    case 3:m.reputation+=4;
                        for(auto re:m.regions) if(re.quartered_rebel_army!=nullptr) re.quartered_rebel_army->num*=hostility;
                        break;
                    }
                    m.peace_stage++;
                    start(start_pause,timer);
                }
                else if(m.peace_stage==4){
                    m.peace_interval=0;
                    pause(start_pause,timer);
                    event_widget w(ev_Peace4);
                    int choice=w.exec();
                    switch(choice){
                    case 1:for(auto re:m.regions){
                            if(re.quartered_rebel_army!=nullptr){
                                m.reputation--;
                                double x=QVector<double>({1.2,1.5,1.5,2.0})[m.difficulty];
                                m.reputation-=re.quartered_rebel_army->num*x;
                            }
                        }
                        // reputation->setValue(m.display_value(m.reputation));
                        // reputation_value->display((int)(m.display_value(m.reputation)));
                        if(m.reputation>0){
                            m.win=true;
                        }
                        break;
                    case 2:m.reputation+=4;
                        m.peace_stage-=2;
                        start(start_pause,timer);
                        break;
                    case 3:m.reputation+=10;
                        m.peace_stage=0;
                        for(auto re:m.regions) if(re.quartered_rebel_army!=nullptr) re.quartered_rebel_army->num*=hostility*hostility;
                        start(start_pause,timer);
                        break;
                    }
                }
            }
            if(m.num_rebel<=4)  m.peace_interval++;
            button_peace->show();
            peace_pro->show();
            peace_pro->setValue(m.display_value(100*((double)m.peace_interval+m.peace_stage*peace_time)/(peace_time*5)));
        }

    });

    //暂停与继续
    connect(start_pause,&QPushButton::clicked,widget,[=](){
        if(m.hq!=0){
            if(m.start_condition){
                pause(start_pause,timer);
            }
            else{
                start(start_pause,timer);
            }
        }
        else{
            QMessageBox::information(nullptr,"提示", "请先选择总部！");
        }
    });
    connect(speed_up,&QPushButton::clicked,widget,[=](){
        if(!m.is_speed_up){
            m.is_speed_up=true;
            timer->setInterval(250);
            speed_up->setStyleSheet(R"(QPushButton {border: 4px solid #48a54b;background-color: #cecece;border-radius: 5px; })");
        }
        else{
            m.is_speed_up=false;
            timer->setInterval(500);
            speed_up->setStyleSheet(R"()");
        }
    });

    //地区按钮事件
    for(int i=1;i<=25;i++){
        set_rbtn(r[i],i,start_pause,timer);
    }

    //行动窗口
    connect(actions,&QPushButton::clicked,widget,[=](){
        if(m.hq!=0){
            int num=m.military_list.size();
            // qDebug()<<num;
            pause(start_pause,timer);
            actions_widget a=actions_widget();
            a.exec();
            int dnum=m.military_list.size()-num;
            // qDebug()<<dnum;
            for(int i=0;i<dnum;i++){
                auto new_item=m.military_list[m.military_list.size()-1-i];
                switch(new_item.num){
                case UN_1:m.army_list.push_back(un_army1(difficulty,m.hq));break;
                case UN_2:m.army_list.push_back(un_army2(difficulty,m.hq));break;
                case UN_3:m.army_list.push_back(un_army3(difficulty,m.hq));break;
                case UN_4:m.army_list.push_back(un_army4(difficulty,m.hq));break;
                case UN_5:m.army_list.push_back(un_army5(difficulty,m.hq));break;
                case NA_1:m.army_list.push_back(na_army1(difficulty,m.hq));break;
                case NA_2:m.army_list.push_back(na_army2(difficulty,m.hq));break;
                case NA_3:m.army_list.push_back(na_army3(difficulty,m.hq));break;
                case NA_4:m.army_list.push_back(na_army4(difficulty,m.hq));break;
                case Fast_shift:m.total_air_raid_time=(int) (m.total_air_raid_time*0.6);break;
                default:break;
                }
                // for(auto &a:m.army_list) qDebug()<<a.num;
            }

            money->display(m.money);
            support_value->setValue(m.display_value(m.support));
            corruption_value->setValue(m.display_value(m.corruption));
            inflation_value->setValue(m.display_value(m.inflation));
            start(start_pause,timer);
        }
        else{
            QMessageBox::information(nullptr,"提示", "请先选择总部！");
        }
    });

    //军队调动
    for(int i=1;i<=9;i++){
        connect(army_btn[i],&army_button::btn_arrived,widget,[=](QPoint start,QPoint final){
            auto btn=army_btn[i];
            auto pro=army_pro[i];
            army *ar=nullptr;
            int target=0;

            for(auto &a:m.army_list){
                if(i==a.num){
                    ar=&a;
                    break;
                }
            } //找到对应的军队

            for(int j=1;j<scope.size();j++){
                QPoint tar_pos=scope[j]->mapToParent(QPoint(0,0));
                QRect tar_rect(tar_pos,scope[j]->size());

                QPoint topleft=btn->mapToParent(QPoint(0,0));
                QPoint topright=btn->mapToParent(QPoint(btn->width(),0));
                QPoint bottomleft=btn->mapToParent(QPoint(0,btn->height()));
                QPoint bottomright=btn->mapToParent(QPoint(btn->width(),btn->height()));

                if(tar_rect.contains(topleft) && tar_rect.contains(topright) && tar_rect.contains(bottomleft) && tar_rect.contains(bottomright)){
                    target=j;
                }
            }//判断落点

            if(ar!=nullptr && ar->condition==TRAINING){
                btn->move(ar->initial);
                pro->move(btn->mapToParent(QPoint(0,50)));
            }//正在训练
            else if(target==0){
                if(ar!=nullptr) {
                    btn->move(scope[ar->num_pos]->mapToParent(scope[ar->num_pos]->rect().center()));
                    pro->move(btn->mapToParent(QPoint(0,50)));
                }
                else btn->move(QPoint(0,0));
            }  //没找到
            else if(ar!=nullptr && target!=ar->num_pos){
                ar->num_tar=target;

                double dist=distance(scope[ar->num_pos]->mapToParent(scope[ar->num_pos]->rect().center()),
                                             scope[target]->mapToParent(scope[target]->rect().center()));
                switch(m.regions[ar->num_pos].category){
                case CITY: dist*=0.8;break;
                case RURAL: dist*=1.0;break;
                case REMOTE: dist*=1.2;break;
                }
                if(m.regions[ar->num_pos].if_built[Road1]) dist*=0.9;
                if(m.regions[ar->num_pos].if_built[Road2]) dist*=0.9;
                switch(m.regions[target].category){
                case CITY: dist*=0.8;break;
                case RURAL: dist*=1.0;break;
                case REMOTE: dist*=1.2;break;
                }
                if(m.regions[target].if_built[Road1]) dist*=0.9;
                if(m.regions[target].if_built[Road2]) dist*=0.9;

                ar->need_to_march=dist;
                ar->marched=0;
                ar->condition=MOVING;
                pro->move(btn->mapToParent(QPoint(0,50)));
                pro->setValue(0);
                pro->show();
            }  //找到了
        });
    }

    //功能按钮
    connect(function_btn[1],&army_button::btn_arrived,widget,[=](){
        if(m.fort_time>=m.total_fort_time){
            int target=0;
            for(int j=1;j<scope.size();j++){
                QPoint tar_pos=scope[j]->mapToParent(QPoint(0,0));
                QRect tar_rect(tar_pos,scope[j]->size());

                QPoint topleft=function_btn[1]->mapToParent(QPoint(0,0));
                QPoint topright=function_btn[1]->mapToParent(QPoint(function_btn[1]->width(),0));
                QPoint bottomleft=function_btn[1]->mapToParent(QPoint(0,function_btn[1]->height()));
                QPoint bottomright=function_btn[1]->mapToParent(QPoint(function_btn[1]->width(),function_btn[1]->height()));

                if(tar_rect.contains(topleft) && tar_rect.contains(topright) && tar_rect.contains(bottomleft) && tar_rect.contains(bottomright)){
                    target=j;
                }
            }//判断落点

            if(target!=0){
                m.fort_time=0;
                m.regions[target].if_fort=true;
            }
        }
        function_btn[1]->move(QPoint(910,720));
        function_pro[1]->move(function_btn[1]->mapToParent(QPoint(0,50)));
    });
    connect(function_btn[2],&army_button::btn_arrived,widget,[=](){
        if(m.drone_time>=m.total_drone_time){
            int target=0;
            for(int j=1;j<scope.size();j++){
                QPoint tar_pos=scope[j]->mapToParent(QPoint(0,0));
                QRect tar_rect(tar_pos,scope[j]->size());

                QPoint topleft=function_btn[2]->mapToParent(QPoint(0,0));
                QPoint topright=function_btn[2]->mapToParent(QPoint(function_btn[2]->width(),0));
                QPoint bottomleft=function_btn[2]->mapToParent(QPoint(0,function_btn[2]->height()));
                QPoint bottomright=function_btn[2]->mapToParent(QPoint(function_btn[2]->width(),function_btn[2]->height()));

                if(tar_rect.contains(topleft) && tar_rect.contains(topright) && tar_rect.contains(bottomleft) && tar_rect.contains(bottomright)){
                    target=j;
                }
            }//判断落点

            if(target!=0){
                m.drone_time=0;
                m.regions[target].discovering_process=100;
            }
        }
        function_btn[2]->move(QPoint(960,720));
        function_pro[2]->move(function_btn[2]->mapToParent(QPoint(0,50)));
    });
    connect(function_btn[3],&army_button::btn_arrived,widget,[=](){
        if(m.air_raid_time>=m.total_air_raid_time){
            int target=0;
            for(int j=1;j<scope.size();j++){
                QPoint tar_pos=scope[j]->mapToParent(QPoint(0,0));
                QRect tar_rect(tar_pos,scope[j]->size());

                QPoint topleft=function_btn[3]->mapToParent(QPoint(0,0));
                QPoint topright=function_btn[3]->mapToParent(QPoint(function_btn[3]->width(),0));
                QPoint bottomleft=function_btn[3]->mapToParent(QPoint(0,function_btn[3]->height()));
                QPoint bottomright=function_btn[3]->mapToParent(QPoint(function_btn[3]->width(),function_btn[3]->height()));

                if(tar_rect.contains(topleft) && tar_rect.contains(topright) && tar_rect.contains(bottomleft) && tar_rect.contains(bottomright)){
                    target=j;
                }
            }//判断落点

            if(target!=0 && m.regions[target].quartered_rebel_army!=nullptr){
                m.air_raid_time=0;
                m.regions[target].quartered_rebel_army->num*=0.5;
                if(m.military[Heavy_ammunition-UN_1]) m.regions[target].quartered_rebel_army->num*=0.7;
                int ran=QRandomGenerator::global()->bounded(0, 10000);
                double posibility=0.5;
                if(m.military[Precision_guided-UN_1]) posibility=0.3;
                if(ran<=10000*posibility){
                    pause(start_pause,timer);
                    event_widget w(ev_CIVILIAN_CASUALTY);
                    int choice=w.exec();
                    switch(choice){
                    case 1:m.money-=2;m.support*=0.95;break;
                    case 2:if(QRandomGenerator::global()->bounded(0, 10000)<10000*0.1) m.reputation-=3;
                        break;
                    case 3:m.money-=4;m.corruption+=3;break;
                    }
                    start(start_pause,timer);
                }
            }
        }
        function_btn[3]->move(QPoint(1010,720));
        function_pro[3]->move(function_btn[3]->mapToParent(QPoint(0,50)));
    });

    //菜单栏
    connect(menu_bar,&QPushButton::clicked,widget,[=](){
        pause(start_pause,timer);
        menu_widget w(back_to_main,menu_Stopped);
        w.exec();
    });

}

void game_process::set_rbtn(QPushButton *btn,int num,QPushButton *start_pause,QTimer *timer){
    connect(btn,&QPushButton::clicked,widget,[=](){
        if(m.hq==0){
            m.regions[num].set_hq();
            m.regions[num].condition=GREY;
            m.regions[num].discovering_process=100;
            m.regions[num].discoverd=true;
            m.regions[num].if_fort=true;
            m.hq=num;
            btn->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/hq_grey.svg"));
            start(start_pause,timer);
        }
        else{
            pause(start_pause,timer);
            region_info_widget w(&m.regions[num]);
            w.exec();
            if(m.hq!=0) start(start_pause,timer);
        }
    });

}

void game_process::start(QPushButton *start_pause,QTimer *timer){
    m.start_condition=true;
    start_pause->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/start.svg"));
    timer->start();
}

void game_process::pause(QPushButton *start_pause,QTimer *timer){
    m.start_condition=false;
    start_pause->setIcon(QPixmap(":/game_process/Resources/pictures/game_process/pause.svg"));
    timer->stop();
}

double game_process::distance(const QPoint &p1,const QPoint &p2){
    int dx=p1.x()-p2.x();
    int dy=p1.y()-p2.y();
    return sqrt(dx*dx+dy*dy);
}
