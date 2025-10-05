#include "actions_widget.h"
#include "ui_actions_widget.h"

QPushButton *chosen=nullptr;
QHash<QPushButton *,item> dict;
QHash<int,QPushButton *> re_dict;
QVector<QPushButton *> s;
QVector<QPushButton *> d;
QVector<QPushButton *> i;
QVector<QPushButton *> g;
QHash<QPushButton *,QVector<QPushButton *>> next_btn;
QHash<QPushButton *,bool> if_purchsed;
bool *if_chosen_purchased= nullptr;

actions_widget::actions_widget(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::actions_widget)
{
    ui->setupUi(this);
    QVector<QPushButton *> s={nullptr,ui->s1,ui->s2,ui->s3,ui->s4,ui->s5,ui->s6,ui->s7,ui->s8,ui->s9,ui->s10,ui->s11,ui->s12,ui->s13,ui->s14};
    QVector<QPushButton *> d={nullptr,ui->d1,ui->d2,ui->d3,ui->d4,ui->d5,ui->d6,ui->d7};
    QVector<QPushButton *> i={nullptr,ui->i1,ui->i2,ui->i3,ui->i4,ui->i5,ui->i6,ui->i7};
    QVector<QPushButton *> g={nullptr,ui->g1,ui->g2,ui->g3,ui->g4,ui->g5,ui->g6,ui->g7,ui->g8,ui->g9,ui->g10,ui->g11,ui->g12,ui->g13,ui->g14,ui->g15,ui->g16,ui->g17,ui->g18};
    QVector<QPushButton *> mi={nullptr,ui->m1,ui->m2,ui->m3,ui->m4,ui->m5,ui->m6,ui->m7,ui->m8,ui->m9,ui->m10,ui->m11,ui->m12,ui->m13,ui->m14,ui->m15,ui->m16,ui->m17,ui->m18,ui->m19,ui->m20};
    QHash<QPushButton *,QVector<QPushButton *>> next_btn={{s[1],{s[2],s[7],s[11]}},{s[2],{s[3]}},{s[3],{s[4],s[5],s[6]}},{s[4],{}},{s[5],{}},{s[6],{}},{s[7],{s[8],s[9]}},{s[8],{}},{s[9],{s[10]}},{s[10],{}},{s[11],{s[12],s[13]}},{s[12],{}},{s[13],{s[14]}},{s[14],{}},{d[1],{d[2],d[3],d[5],d[6]}},{d[2],{d[4]}},{d[3],{d[4]}},{d[4],{}},{d[5],{d[7]}},{d[6],{d[7]}},{d[7],{}},{i[1],{i[2],i[4],i[6]}},{i[2],{i[3]}},{i[3],{}},{i[4],{i[5]}},{i[5],{}},{i[6],{i[7]}},{i[7],{}},
                                                             {g[1],{g[2],g[13],g[18]}},{g[2],{g[3],g[5]}},{g[3],{g[4],g[6]}},{g[4],{}},{g[5],{}},{g[6],{}},{g[7],{g[8]}},{g[8],{}},{g[9],{g[10]}},{g[10],{}},{g[11],{g[12]}},{g[12],{}},{g[13],{g[14],g[16]}},{g[14],{}},{g[15],{g[16]}},{g[16],{g[17]}},{g[17],{}},{g[18],{}},
                                                             {mi[1],{mi[2],mi[6],mi[14],mi[16],mi[17]}},{mi[2],{mi[3]}},{mi[3],{mi[4]}},{mi[4],{mi[5]}},{mi[5],{}},{mi[6],{mi[7],mi[13]}},{mi[7],{mi[8],mi[10]}},{mi[8],{mi[9],mi[11]}},{mi[9],{mi[12]}},{mi[10],{}},{mi[11],{}},{mi[12],{}},{mi[13],{}},{mi[14],{mi[15]}},{mi[15],{}},{mi[16],{}},{mi[17],{mi[18],mi[19],mi[20]}},{mi[18],{}},{mi[19],{}},{mi[20],{}}};
    dict={{s[1],services_discussions()},{s[2],medical_supplies()},{s[3],core_health_care()},{s[4],personal_health_program()},{s[5],expanded_health_care()},{s[6],vaccination()},{s[7],school_regeneration()},{s[8],anti_illiteracy()},{s[9],school_supplies()},{s[10],school_expansion()},{s[11],water_supplies()},{s[12],water_expansion()},{s[13],basic_hygiene()},{s[14],advanced_hygiene()},{d[1],development_discussions()},{d[2],job_training()},{d[3],development_bank()},{d[4],business_support()},{d[5],agri_guidance()},{d[6],land_rights()},{d[7],export_organization()},{i[1],infrasturcture_discussions()},{i[2],road_repair1()},{i[3],road_repair2()},{i[4],ecommunication1()},{i[5],ecommunication2()},{i[6],electric_power_supply1()},{i[7],electric_power_supply2()},
            {g[1],cor_containment1()},{g[2],cor_containment2()},{g[3],cor_containment3()},{g[4],cor_containment4()},{g[5],cor_elimination1()},{g[6],cor_elimination2()},{g[7],con_institution1()},{g[8],con_institution2()},{g[9],regional_representative1()},{g[10],regional_representative2()},{g[11],publicity_institution1()},{g[12],publicity_institution2()},{g[13],judicial_justice1()},{g[14],judicial_justice2()},{g[15],local_militia()},{g[16],professional_police1()},{g[17],professional_police2()},{g[18],high_eff_purchase()},
            {mi[1],un_deployment1()},{mi[2],un_deployment2()},{mi[3],un_deployment3()},{mi[4],un_deployment4()},{mi[5],un_deployment5()},{mi[6],na_deployment1()},{mi[7],na_deployment2()},{mi[8],na_deployment3()},{mi[9],na_deployment4()},{mi[10],military_transport()},{mi[11],equipment_upgrade1()},{mi[12],equipment_upgrade2()},{mi[13],fort()},{mi[14],interpreter_guide()},{mi[15],army_civ_combination()},{mi[16],drone()},{mi[17],air_raid()},{mi[18],fast_shift()},{mi[19],heavy_ammunition()},{mi[20],precision_guided()}};

    QHash<int,QPushButton *> re_dict={{1,s[1]},{2,s[2]},{3,s[3]},{4,s[5]},{5,s[4]},{6,s[6]},{7,s[7]},{8,s[8]},{9,s[9]},{10,s[10]},{11,s[11]},{12,s[12]},{13,s[13]},{14,s[14]},{15,d[1]},{16,d[2]},{17,d[3]},{18,d[4]},{19,d[5]},{20,d[6]},{21,d[7]},{22,i[1]},{23,i[2]},{24,i[3]},{25,i[4]},{26,i[5]},{27,i[6]},{28,i[7]},
                                         {29,g[1]},{30,g[2]},{31,g[3]},{32,g[4]},{33,g[5]},{34,g[6]},{35,g[7]},{36,g[8]},{37,g[9]},{38,g[10]},{39,g[11]},{40,g[12]},{41,g[13]},{42,g[14]},{43,g[15]},{44,g[16]},{45,g[17]},{46,g[18]},
                                         {47,mi[1]},{48,mi[2]},{49,mi[3]},{50,mi[4]},{51,mi[5]},{52,mi[6]},{53,mi[7]},{54,mi[8]},{55,mi[9]},{56,mi[10]},{57,mi[11]},{58,mi[12]},{59,mi[13]},{60,mi[14]},{61,mi[15]},{62,mi[16]},{63,mi[17]},{64,mi[18]},{65,mi[19]},{66,mi[20]}};

    //隐藏其他按钮
    for(int j=1;j<s.size();j++) {
        if(j!=1) s[j]->hide();
        set_btn(s[j]);
    }
    for(int j=1;j<d.size();j++) {
        if(j!=1) d[j]->hide();
        set_btn(d[j]);
    }
    for(int j=1;j<i.size();j++) {
        if(j!=1) i[j]->hide();
        set_btn(i[j]);
    }
    for(int j=1;j<g.size();j++){
        if(j!=1 && j!=7 && j!=9 && j!=11 && j!=15) g[j]->hide();
        set_btn(g[j]);
    }
    for(int j=1;j<mi.size();j++){
        if(j!=1) mi[j]->hide();
        set_btn(mi[j]);
    }
    //加载数据
    ui->money->display(m.money);
    ui->support_value->setValue(m.display_value(m.support));
    ui->support_num->display(m.support);
    ui->corruption_value->setValue(m.display_value(m.corruption));
    ui->corruption_num->display(m.corruption);
    ui->inflation_value->setValue(m.display_value(m.inflation));
    ui->inflation_num->display(m.inflation);

    for(auto it:m.constructing_list){
        if_purchsed[re_dict[it.num]]=true;
        re_dict[it.num]->show();
        for(auto p:next_btn[re_dict[it.num]]){
            p->show();
        }
        re_dict[it.num]->setStyleSheet(R"(QPushButton {border: 2px solid #4caf50;})");
    }
    for(auto it:m.military_list){
        if_purchsed[re_dict[it.num]]=true;
        re_dict[it.num]->show();
        for(auto p:next_btn[re_dict[it.num]]){
            p->show();
        }
        re_dict[it.num]->setStyleSheet(R"(QPushButton {border: 2px solid #4caf50;})");
    }

    connect(ui->purchase,&QPushButton::clicked,this,[=](){
        if(!if_chosen_purchased){
            QMessageBox::information(this,"提示", "请选择购买项目");
        }
        else{
            if(!(*if_chosen_purchased)){
                *if_chosen_purchased=true;
                if(dict[chosen].category!=MILITARY){
                    m.constructing_list.push_back(dict[chosen]);
                    for(auto &re:m.regions){
                        if(re.discovering_process>=100){
                            re.need_to_build.push_back(dict[chosen]);
                        }
                    }
                }
                else{
                    m.military_list.push_back(dict[chosen]);
                    m.military[dict[chosen].num-UN_1]=true;
                }

                for(auto p:next_btn[chosen]){
                    p->show();
                }
                m.money-=cal_price(dict[chosen].price,m.inflation);
                m.support+=dict[chosen].support;

                if(m.high_eff_purchase) m.corruption+=dict[chosen].corruption*0.8;
                else m.corruption+=dict[chosen].corruption;

                m.inflation+=dict[chosen].inflation;

                ui->money->display(m.money);
                ui->support_value->setValue(m.display_value(m.support));
                ui->support_num->display(m.support);
                ui->corruption_value->setValue(m.display_value(m.corruption));
                ui->corruption_num->display(m.corruption);
                ui->inflation_value->setValue(m.display_value(m.inflation));
                ui->inflation_num->display(m.inflation);

                chosen->setStyleSheet(R"(QPushButton {border: 2px solid #4caf50;})");

                if(dict[chosen].num==46) m.high_eff_purchase=true;
                if(dict[chosen].num==41) m.reputation+=3;
                if(dict[chosen].num==42) m.reputation+=5;
            }
            else{
                QMessageBox::information(this,"提示", "已购买");
            }
        }
    });

    connect(ui->restore,&QPushButton::clicked,this,[=](){
        ui->support_value->setValue(m.display_value(m.support));
        ui->support_num->display(m.support);
        ui->corruption_value->setValue(m.display_value(m.corruption));
        ui->corruption_num->display(m.corruption);
        ui->inflation_value->setValue(m.display_value(m.inflation));
        ui->inflation_num->display(m.inflation);
    });
}

actions_widget::~actions_widget()
{
    delete ui;
}

void actions_widget::set_btn(QPushButton *btn){
    btn->setIcon(dict[btn].icon);
    connect(btn,&QPushButton::clicked,this,[=](){
        chosen=btn;
        if_chosen_purchased=&if_purchsed[btn];
        ui->name->setText(dict[btn].name);
        ui->description->setText("       "+dict[btn].description);
        ui->price->display(cal_price(dict[chosen].price,m.inflation));

        if(!(*if_chosen_purchased)){
            ui->support_value->setValue(m.display_value(m.support+dict[chosen].support));
            ui->support_num->display(m.support+dict[chosen].support);
            ui->corruption_value->setValue(m.display_value(m.corruption+dict[chosen].corruption));
            ui->corruption_num->display(m.corruption+dict[chosen].corruption);
            ui->inflation_value->setValue(m.display_value(m.inflation+dict[chosen].inflation));
            ui->inflation_num->display(m.inflation+dict[chosen].inflation);
        }
    });
}

int actions_widget::cal_price(int price,double inflation){
    double res=0;
    if(inflation==0) res=price;
    else if(inflation<5) res=price*1.2;
    else if(inflation<10) res=price*1.4;
    else if(inflation<15) res=price*1.6;
    else if(inflation<20) res=price*2.0;
    else if(inflation<30) res=price*3.0;
    else if(inflation<40) res=price*3.5;
    else if(inflation<50) res=price*4.0;
    else res=price*((inflation-30)/100+4);
    res*=QVector<double>({0.8,1.0,1.1,1.1})[m.difficulty];
    if(m.high_eff_purchase) {
        if(res<=5) res+=1;
        else if(res<=15) res+=2;
        else res+=3;
    }
    return ceil(res);
}
