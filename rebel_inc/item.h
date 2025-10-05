#ifndef ITEM_H
#define ITEM_H

#include <QString>
#include <QVector>
#include <QPixmap>

enum item_category{
    CIVILIAN,GOVERNMENT,MILITARY
};
enum items{
    Road1=23,Road2=24,Electricity1=27,Electricity2=28,Construction1=35,Construction2=36,Cor_elimination1=33,
    Cor_elimination2=34,Intelligence1=37,Intelligence2=38,Publicity1=39,Publicity2=40,Militia=43,Police1=44,Police2=45,

    Ecommunication1=25,Ecommunication2=26,Cor_containment1=29,Cor_containment2=30,Cor_containment3=31,Cor_containment4=32,

};
enum mil_items{
    UN_1=47,UN_2,UN_3,UN_4,UN_5,NA_1,NA_2,NA_3,NA_4,Military_transport,Equipment_upgrade1,Equipment_upgrade2,
    FORT,Interpreter_guide,Army_civ_combination,Drone,Air_raid,Fast_shift,Heavy_ammunition,
    Precision_guided
};

class item
{
public:
    int num;
    QPixmap icon;

    int category;
    int price;
    double support;
    double inflation;
    double corruption;
    QString name;
    QString description;
    bool unlocked;
    QVector<item *> neighbours;
    double consturcting_process;

    item();
};

class civilian: public item
{
public:
    civilian():item(){
        category=CIVILIAN;
    }
};

class government: public item
{
public:
    government():item(){
        category=GOVERNMENT;
    }
};

class military: public item
{
public:
    military():item(){
        category=MILITARY;
    }
};

class services_discussions: public civilian
{
public:
    services_discussions():civilian(){
        num=1;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/service_discussions.svg");
        price=2;
        name="服务研讨";
        description="与当地民众展开接触以了解其教育、医疗、用水及卫生需求，是建设服务的前置项目。";
        support=1;
        inflation=2;
        corruption=2;
    }
};

class medical_supplies: public civilian
{
public:
    medical_supplies():civilian(){
        num=2;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/medical_supplies.svg");
        price=1;
        name="药物供应";
        description="建立供应网络以确保药物切实送达病人手中。支持度略微增加。";
        support=2.5;
        inflation=3;
        corruption=3;
    }
};

class core_health_care: public civilian
{
public:
    core_health_care():civilian(){
        num=3;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/core_health_care.svg");
        price=2;
        name="核心医疗";
        description="建立急救护理服务设施，例如诊所、医院及流动手术室等。支持度略微增加。";
        support=2.5;
        inflation=3;
        corruption=3;
    }
};

class expanded_health_care: public civilian
{
public:
    expanded_health_care():civilian(){
        num=4;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/expanded_health_care.svg");
        price=1;
        name="扩展医疗";
        description="拓展医药网络服务范围以应对儿童夭折和营养不良问题。支持度增加。";
        support=4;
        inflation=3;
        corruption=5;
    }
};

class personal_health_program: public civilian
{
public:
    personal_health_program():civilian(){
        num=5;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/personal_health_program.svg");
        price=1;
        name="个人健康项目";
        description="设立专门计划普及心理、性别及营养健康问题教育。支持度增加.";
        support=3;
        inflation=3;
        corruption=3;
    }
};

class vaccination: public civilian
{
public:
    vaccination():civilian(){
        num=6;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/vaccination.svg");
        price=2;
        name="疫苗接种";
        description="推广常用疫苗接种计划以遏制常见疾病的发病率。支持度增加。";
        support=4;
        inflation=4;
        corruption=5;
    }
};

class school_regeneration: public civilian
{
public:
    school_regeneration():civilian(){
        num=7;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/school_regeneration.svg");
        price=1;
        name="学校重建";
        description="完善现有学校教学设施并提供师资及社会资源培养。支持度略微增加。";
        support=2;
        inflation=3;
        corruption=3;
    }
};

class anti_illiteracy : public civilian
{
public:
    anti_illiteracy():civilian(){
        num=8;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/anti_illiteracy.svg");
        price=1;
        name="扫盲运动";
        description="编写专门教材以鼓动全体民众参加识字教育。支持度略微增加。";
        support=3;
        inflation=0;
        corruption=4;
    }
};

class school_supplies : public civilian
{
public:
    school_supplies():civilian(){
        num=9;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/school_supplies.svg");
        price=2;
        name="学校补给";
        description="资助教学设备和资源购置。例如扩展图书馆。支持度增加。";
        support=3;
        inflation=3.5;
        corruption=3.5;
    }
};

class school_expansion : public civilian
{
public:
    school_expansion():civilian(){
        num=10;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/school_expansion.svg");
        price=2;
        name="学校扩张";
        description="出资推进废旧校舍重建计划并修建崭新校园建筑。支持度增加。";
        support=4;
        inflation=5;
        corruption=5;
    }
};

class water_supplies: public civilian
{
public:
    water_supplies():civilian(){
        num=11;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/water_supplies.svg");
        price=1;
        name="水资源供应";
        description="为居民提供最低限度清洁饮用水。支持度略微增加。";
        support=2;
        inflation=3;
        corruption=3;
    }
};

class water_expansion: public civilian
{
public:
    water_expansion():civilian(){
        num=12;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/water_expansion.svg");
        price=1;
        name="水务扩展";
        description="修建诸如蓄水井或坎儿井等大型基础供水设施。支持度增加。";
        support=3;
        inflation=4;
        corruption=4;
    }
};

class basic_hygiene: public civilian
{
public:
    basic_hygiene():civilian(){
        num=13;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/basic_hygiene.svg");
        price=1;
        name="基础卫生";
        description="修建遍布区域的最低限度卫生设施。支持度略微增加。";
        support=2.5;
        inflation=3;
        corruption=3;
    }
};

class advanced_hygiene: public civilian
{
public:
    advanced_hygiene():civilian(){
        num=14;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/advanced_hygiene.svg");
        price=2;
        name="高级卫生";
        description="修建大型卫生基础设施，例如排水管网和污水处理工厂。支持度增加。";
        support=3;
        inflation=4;
        corruption=5;
    }
};

class development_discussions: public civilian
{
public:
    development_discussions():civilian(){
        num=15;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/development_discussions.svg");
        price=2;
        name="发展研讨";
        description="与当地民众展开接触以了解其经济、商业及就业诉求。是建设就业的前置项目。";
        support=1;
        inflation=2;
        corruption=2;
    }
};

class job_training: public civilian
{
public:
    job_training():civilian(){
        num=16;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/job_training.svg");
        price=4;
        name="职业培训";
        description="开办学徒培训课程以促进工人灵活就业。支持度显著增加。";
        support=5;
        inflation=5;
        corruption=8;
    }
};

class development_bank: public civilian
{
public:
    development_bank():civilian(){
        num=17;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/development_bank.svg");
        price=4;
        name="开发银行";
        description="给予初创企业财政支持以助其扩大经营，增加就业机会。支持度显著增加。";
        support=4;
        inflation=5;
        corruption=8;
    }
};

class business_support: public civilian
{
public:
    business_support():civilian(){
        num=18;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/business_support.svg");
        price=5;
        name="商业支持";
        description="给予初创企业财政支持以助其扩大经营，增加就业机会。支持度显著增加。";
        support=6;
        inflation=5;
        corruption=8;
    }
};

class agri_guidance: public civilian
{
public:
    agri_guidance():civilian(){
        num=19;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/agri_guidance.svg");
        price=3;
        name="农牧指导";
        description="兴办农业种植、放牧及育种知识宣讲活动，推动农牧业发展。支持度显著增加。";
        support=4;
        inflation=5;
        corruption=7;
    }
};

class land_rights: public civilian
{
public:
    land_rights():civilian(){
        num=20;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/land_rights.svg");
        price=4;
        name="土地权利";
        description="兴推合同仲裁以鼓励合法土地交易并明确相关产权。支持度显著增加。";
        support=4;
        inflation=5;
        corruption=5;
    }
};

class export_organization: public civilian
{
public:
    export_organization():civilian(){
        num=21;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/export_organization.svg");
        price=3;
        name="出口机构";
        description="开设出口促进机构以将合适产品推向国际市场。就业机会增加。支持度显著增加。";
        support=5;
        inflation=5;
        corruption=7;
    }
};

class infrasturcture_discussions: public civilian
{
public:
    infrasturcture_discussions():civilian(){
        num=22;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/infrasturcture_discussions.svg");
        price=2;
        name="基建研讨";
        description="与当地人展开接触以了解其道路、能源及通讯诉求。是建设基建的前置项目。";
        support=1;
        inflation=2;
        corruption=2;
    }
};

class road_repair1: public civilian
{
public:
    road_repair1():civilian(){
        num=23;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/road_repair1.svg");
        price=5;
        name="道路修整Ⅰ";
        description="投资现存道路基础设施改造并重新铺设毁坏路面。支持度略微增加。地区通达度增加。建造、战斗、情报加成生效。";
        support=1;
        inflation=5;
        corruption=5;
    }
};

class road_repair2: public civilian
{
public:
    road_repair2():civilian(){
        num=24;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/road_repair2.svg");
        price=6;
        name="道路修整Ⅱ";
        description="彻底翻修现存主干道路并大范围重铺路面。支持度增加。地区通达度增加。建造、战斗、情报加成生效。";
        support=2;
        inflation=5;
        corruption=7;
    }
};

class ecommunication1: public civilian
{
public:
    ecommunication1():civilian(){
        num=25;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/ecommunication1.svg");
        price=4;
        name="电子通信Ⅰ";
        description="修建基础设施以提供3G网络覆盖及几把互联网服务。支持度增加。此项目效用随完工分区增加而增加。";
        support=3;
        inflation=5;
        corruption=7;
    }
};

class ecommunication2: public civilian
{
public:
    ecommunication2():civilian(){
        num=26;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/ecommunication2.svg");
        price=4;
        name="电子通信Ⅱ";
        description="致力电信基础设施建设以提供可靠的互联网接入及4G网络覆盖。支持度增加。此项目效用随完工分区增加而增加。";
        support=3;
        inflation=5;
        corruption=7;
    }
};

class electric_power_supply1: public civilian
{
public:
    electric_power_supply1():civilian(){
        num=27;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/electric_power_supply1.svg");
        price=5;
        name="电力供应Ⅰ";
        description="整修荒废电力基础设施并集中改造输电线缆及提高发电机组容量。支持度增加。建造加成显著生效。";
        support=3;
        inflation=7;
        corruption=7;
    }
};

class electric_power_supply2: public civilian
{
public:
    electric_power_supply2():civilian(){
        num=28;
        icon=QPixmap(":/item_civilian/Resources/pictures/item_civilian/electric_power_supply2.svg");
        price=8;
        name="电力供应Ⅱ";
        description="由新修电力基础设施拓宽区域供电范围。支持度增加。建造加成显著生效。";
        support=3;
        inflation=10;
        corruption=10;
    }
};

class cor_containment1: public government
{
public:
    cor_containment1():government(){
        num=29;
        icon=QPixmap(":/item_government/Resources/pictures/item_government/cor_containment1.svg");
        price=11;
        name="腐败遏制Ⅰ";
        description="设立基本热线及网络举报系统，以受理办事群众关于诸如收取贿赂等权力滥用行为的投诉。腐败水平随时间推移逐渐降低。";
        support=3;
        inflation=5;
        corruption=3;
    }
};

class cor_containment2: public government
{
public:
    cor_containment2():government(){
        num=30;
        icon=QPixmap(":/item_government/Resources/pictures/item_government/cor_containment2.svg");
        price=11;
        name="腐败遏制Ⅱ";
        description="公开审理贪腐案件并要去群众代表和媒体旁听，以宣示政府严打腐败决心。腐败水平随时间推移逐渐降低。";
        support=3;
        inflation=5;
        corruption=3;
    }
};

class cor_containment3: public government
{
public:
    cor_containment3():government(){
        num=31;
        icon=QPixmap(":/item_government/Resources/pictures/item_government/cor_containment3.svg");
        price=12;
        name="腐败遏制Ⅲ";
        description="设立秘密调查团队并授予对贪腐分子调查证据的权力。腐败水平随时间推移逐渐降低。";
        support=4;
        inflation=5;
        corruption=3;
    }
};

class cor_containment4: public government
{
public:
    cor_containment4():government(){
        num=32;
        icon=QPixmap(":/item_government/Resources/pictures/item_government/cor_containment4.svg");
        price=13;
        name="腐败遏制Ⅳ";
        description="施行货币标价改革并宣布大面积废除大面值现钞。腐败水平随时间推移逐渐降低。";
        support=4;
        inflation=5;
        corruption=3;
    }
};

class cor_elimination1: public government
{
public:
    cor_elimination1():government(){
        num=33;
        icon=QPixmap(":/item_government/Resources/pictures/item_government/cor_elimination1.svg");
        price=12;
        name="腐败肃清Ⅰ";
        description="公开指名重大贪腐案件关键嫌犯并剥夺其政治权利。腐败水平一次性显著降低。";
        support=3;
        inflation=7;
        corruption=3;
    }
};

class cor_elimination2: public government
{
public:
    cor_elimination2():government(){
        num=34;
        icon=QPixmap(":/item_government/Resources/pictures/item_government/cor_elimination2.svg");
        price=22;
        name="腐败肃清Ⅱ";
        description="立即冻结重大贪腐案件关键嫌犯的资产和银行账户，并对其提起公诉。腐败水平一次性显著降低。";
        support=5;
        inflation=7;
        corruption=3;
    }
};

class con_institution1: public government
{
public:
    con_institution1():government(){
        num=35;
        icon=QPixmap(":/item_government/Resources/pictures/item_government/con_institution1.svg");
        price=10;
        name="建造机构Ⅰ";
        description="升级当地建造部门设备，扩充建造人员编制。建造加成生效。";
        support=1;
        inflation=7;
        corruption=7;
    }
};

class con_institution2: public government
{
public:
    con_institution2():government(){
        num=36;
        icon=QPixmap(":/item_government/Resources/pictures/item_government/con_institution2.svg");
        price=15;
        name="建造机构Ⅱ";
        description="派遣专业队伍支援建设。建造加成生效。";
        support=1;
        inflation=7;
        corruption=10;
    }
};

class regional_representative1: public government
{
public:
    regional_representative1():government(){
        num=37;
        icon=QPixmap(":/item_government/Resources/pictures/item_government/regional_representative1.svg");
        price=8;
        name="地区代表Ⅰ";
        description="指派专门政府代表前往各分区以获得当地可靠情报。地区情报随时间推移得以收集。";
        support=1;
        inflation=5;
        corruption=5;
    }
};

class regional_representative2: public government
{
public:
    regional_representative2():government(){
        num=38;
        icon=QPixmap(":/item_government/Resources/pictures/item_government/regional_representative2.svg");
        price=11;
        name="地区代表Ⅱ";
        description="在各分区设立专门政府机构，整合分区人口、经济、资源、地理环境等详细资料。地区情报随时间推移得以快速收集。";
        support=1;
        inflation=5;
        corruption=7;
    }
};

class publicity_institution1: public government
{
public:
    publicity_institution1():government(){
        num=39;
        icon=QPixmap(":/item_government/Resources/pictures/item_government/publicity_institution1.svg");
        price=11;
        name="宣传机构Ⅰ";
        description="建立公关及媒体团队以明确传达区域施政成绩并实行信息管制以防敌对分子煽动反对情绪。当前及未来稳定速率增加。";
        support=1;
        inflation=7;
        corruption=7;
    }
};

class publicity_institution2: public government
{
public:
    publicity_institution2():government(){
        num=40;
        icon=QPixmap(":/item_government/Resources/pictures/item_government/publicity_institution2.svg");
        price=11;
        name="宣传机构Ⅱ";
        description="借助电子传媒、移动电话及无线电广播等手段增进与当地民众的交流并实时播报区域新闻。当前及未来稳定速率显著增加。";
        support=1;
        inflation=7;
        corruption=7;
    }
};

class judicial_justice1: public government
{
public:
    judicial_justice1():government(){
        num=41;
        icon=QPixmap(":/item_government/Resources/pictures/item_government/judicial_justice1.svg");
        price=6;
        name="司法正义Ⅰ";
        description="公开立誓确保司法程序公平正义，并对民众开放检举通道。声望值收获3点，支持度增加。";
        support=4;
        inflation=6;
        corruption=2;
    }
};

class judicial_justice2: public government
{
public:
    judicial_justice2():government(){
        num=42;
        icon=QPixmap(":/item_government/Resources/pictures/item_government/judicial_justice2.svg");
        price=8;
        name="司法正义Ⅱ";
        description="强化司法权力监督机制，推进审判公开与信息公示。声望值收获5点，支持度显著增加。";
        support=6;
        inflation=6;
        corruption=2;
    }
};

class local_militia: public government
{
public:
    local_militia():government(){
        num=43;
        icon=QPixmap(":/item_government/Resources/pictures/item_government/local_militia.svg");
        price=2;
        name="本地民兵";
        description="雇佣并武装当地平民以协助维持秩序。支持度略微降低，地区安全度增加。";
        support=-5;
        inflation=6;
        corruption=7;
    }
};

class professional_police1: public government
{
public:
    professional_police1():government(){
        num=44;
        icon=QPixmap(":/item_government/Resources/pictures/item_government/professional_police1.svg");
        price=13;
        name="专业警察Ⅰ";
        description="招募并培训专业警员并按时开展治安理念教育。支持度增加，地区安全度增加。叛军夺占难度增加。";
        support=5;
        inflation=7;
        corruption=10;
    }
};

class professional_police2: public government
{
public:
    professional_police2():government(){
        num=45;
        icon=QPixmap(":/item_government/Resources/pictures/item_government/professional_police2.svg");
        price=15;
        name="专业警察Ⅱ";
        description="聘请治安专家负责训练工作，提供先进武器装备防范叛军。支持度增加，地区安全度增加。叛军夺占难度增加。";
        support=5;
        inflation=7;
        corruption=10;
    }
};

class high_eff_purchase: public government
{
public:
    high_eff_purchase():government(){
        num=46;
        icon=QPixmap(":/item_government/Resources/pictures/item_government/high_eff_purchase.svg");
        price=3;
        name="高效采购";
        description="通过健全机制与廉政建设净化采购渠道以防不法分子从中牟利。各项目价格上升，造成的腐败水平降低。";
        support=0;
        inflation=3;
        corruption=1;
    }
};

class un_deployment1: public military
{
public:
    un_deployment1():military(){
        num=47;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/un_deployment1.svg");
        price=7;
        name="联合军部署Ⅰ";
        description="请求临时部署一支联合军分队。联合军训练时间短、速度快、战斗能力较高，但具有驻扎期限，且触发当地民众敌意几率较高。";
        support=-2;
        inflation=3;
        corruption=2;
    }
};

class un_deployment2: public military
{
public:
    un_deployment2():military(){
        num=48;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/un_deployment2.svg");
        price=9;
        name="联合军部署Ⅱ";
        description="请求临时部署一支联合军分队。联合军训练时间短、速度快、战斗能力较高，但具有驻扎期限，且触发当地民众敌意几率较高。";
        support=-2;
        inflation=3;
        corruption=2;
    }
};

class un_deployment3: public military
{
public:
    un_deployment3():military(){
        num=49;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/un_deployment3.svg");
        price=11;
        name="联合军部署Ⅲ";
        description="请求临时部署一支联合军分队。联合军训练时间短、速度快、战斗能力较高，但具有驻扎期限，且触发当地民众敌意几率较高。";
        support=-2;
        inflation=5;
        corruption=3;
    }
};

class un_deployment4: public military
{
public:
    un_deployment4():military(){
        num=50;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/un_deployment4.svg");
        price=17;
        name="联合军部署Ⅳ";
        description="请求临时部署一支联合军分队。联合军训练时间短、速度快、战斗能力较高，但具有驻扎期限，且触发当地民众敌意几率较高。";
        support=-2;
        inflation=5;
        corruption=3;
    }
};

class un_deployment5: public military
{
public:
    un_deployment5():military(){
        num=51;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/un_deployment5.svg");
        price=24;
        name="联合军部署Ⅴ";
        description="请求临时部署一支联合军分队。联合军训练时间短、速度快、战斗能力较高，但具有驻扎期限，且触发当地民众敌意几率较高。";
        support=-2;
        inflation=5;
        corruption=3;
    }
};

class na_deployment1: public military
{
public:
    na_deployment1():military(){
        num=52;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/na_deployment1.svg");
        price=10;
        name="国民军部署Ⅰ";
        description="训练一支国民军分队。国民军训练时间长、速度慢、战斗能力较低，但没有驻扎期限，且触发当地民众敌意几率较低。";
        support=0;
        inflation=7;
        corruption=7;
    }
};

class na_deployment2: public military
{
public:
    na_deployment2():military(){
        num=53;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/na_deployment2.svg");
        price=11;
        name="国民军部署Ⅱ";
        description="训练一支国民军分队。国民军训练时间长、速度慢、战斗能力较低，但没有驻扎期限，且触发当地民众敌意几率较低。";
        support=0;
        inflation=7;
        corruption=8;
    }
};

class na_deployment3: public military
{
public:
    na_deployment3():military(){
        num=54;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/na_deployment3.svg");
        price=12;
        name="国民军部署Ⅲ";
        description="训练一支国民军分队。国民军训练时间长、速度慢、战斗能力较低，但没有驻扎期限，且触发当地民众敌意几率较低。";
        support=0;
        inflation=7;
        corruption=8;
    }
};

class na_deployment4: public military
{
public:
    na_deployment4():military(){
        num=55;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/na_deployment4.svg");
        price=14;
        name="国民军部署Ⅳ";
        description="训练一支国民军分队。国民军训练时间长、速度慢、战斗能力较低，但没有驻扎期限，且触发当地民众敌意几率较低。";
        support=0;
        inflation=10;
        corruption=10;
    }
};

class military_transport: public military
{
public:
    military_transport():military(){
        num=56;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/military_transport.svg");
        price=12;
        name="军用物流";
        description="为国民军配备越野车及运兵车辆以提高其行军速度。国民军移动速度和战力增加。";
        support=0;
        inflation=5;
        corruption=6;
    }
};

class equipment_upgrade1: public military
{
public:
    equipment_upgrade1():military(){
        num=57;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/equipment_upgrade1.svg");
        price=12;
        name="国民军备升级Ⅰ";
        description="淘汰国民军落后装备，采购先进武器。国民军战力显著增加。";
        support=0;
        inflation=7;
        corruption=8;
    }
};

class equipment_upgrade2: public military
{
public:
    equipment_upgrade2():military(){
        num=58;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/equipment_upgrade2.svg");
        price=14;
        name="国民军备升级Ⅱ";
        description="为国民军提供重型装甲车辆，配备先进信息化武器。国民军战力显著增加。";
        support=0;
        inflation=10;
        corruption=12;
    }
};

class fort: public military
{
public:
    fort():military(){
        num=59;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/fort.svg");
        price=11;
        name="要塞构筑";
        description="授权在情报完备地区修建军事要塞。启用“要塞建造”选项，要塞为友邻部队提供支援并参与围歼。";
        support=0;
        inflation=7;
        corruption=7;
    }
};

class interpreter_guide: public military
{
public:
    interpreter_guide():military(){
        num=60;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/interpreter_guide.svg");
        price=5;
        name="译员向导";
        description="雇佣随军翻译人员与当地向导以协助军民交流。军队情报搜集速度增加且触怒当地民众概率降低。";
        support=0;
        inflation=3;
        corruption=3;
    }
};

class army_civ_combination: public military
{
public:
    army_civ_combination():military(){
        num=61;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/army_civ_combination.svg");
        price=6;
        name="军民结合";
        description="要求军队在空闲时为当地建设提供人力援助，协助驻扎地建设。军队驻扎地建造速度增加。";
        support=0;
        inflation=5;
        corruption=5;
    }
};

class drone: public military
{
public:
    drone():military(){
        num=62;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/drone.svg");
        price=10;
        name="侦察机";
        description="授权出动侦察机以利用空中情报优势。启用“侦察机”选项，可针对特定地区提供情报搜集和军事加成。";
        support=0;
        inflation=5;
        corruption=5;
    }
};

class air_raid: public military
{
public:
    air_raid():military(){
        num=63;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/air_raid.svg");
        price=16;
        name="空袭发动";
        description="授权对叛军所在地区发动空袭和轰炸作战。启用“空袭”选项，可针对特定地区打击叛军实力，但平民伤亡风险并存。";
        support=0;
        inflation=3;
        corruption=3;
    }
};

class fast_shift: public military
{
public:
    fast_shift():military(){
        num=64;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/fast_shift.svg");
        price=16;
        name="快速轮班";
        description="部署额外空勤人员以缩短空袭发动时间间隔。";
        support=0;
        inflation=5;
        corruption=5;
    }
};

class heavy_ammunition: public military
{
public:
    heavy_ammunition():military(){
        num=65;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/heavy_ammunition.svg");
        price=13;
        name="重型弹药";
        description="启用如掩体炸弹或集束弹药等高爆炸弹。空袭威力显著增加，平民伤亡几率显著增加。";
        support=0;
        inflation=5;
        corruption=5;
    }
};

class precision_guided: public military
{
public:
    precision_guided():military(){
        num=66;
        icon=QPixmap(":/item_military/Resources/pictures/item_military/precision_guided.svg");
        price=11;
        name="精确制导";
        description="升级机载武器并融合卫星定位技术以提升空袭精度。平民伤亡几率显著降低。";
        support=0;
        inflation=5;
        corruption=5;
    }
};
#endif // ITEM_H
