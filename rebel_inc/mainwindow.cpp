#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    // QMediaPlayer *player=new QMediaPlayer(this);
    // QAudioOutput *audioOutput = new QAudioOutput(this);
    // player->setSource(QUrl("qrc:/game/Resources/music/game/EmeraldDawn.mp3"));
    // audioOutput->setVolume(0.7);
    // player->play();
    //Page 0 starter
    connect(ui->starter->findChild<QPushButton *>("newgame"),&QPushButton::clicked,this,[=](){
        ui->stackedWidget->setCurrentIndex(CHOOSE_MAP);
    });
    connect(ui->starter->findChild<QPushButton *>("exit"),&QPushButton::clicked,this,&QWidget::close);

    //Page 1 choose_map
    connect(ui->choose_map->findChild<QPushButton *>("reverse"),&QPushButton::clicked,this,[=](){
        ui->stackedWidget->setCurrentIndex(STARTER);
    });
    connect(ui->choose_map->findChild<QPushButton *>("check"),&QPushButton::clicked,this,[=](){
        map_type=ui->choose_map->findChild<QButtonGroup *>("choices")->checkedId();
        // qDebug() << m.map_type;
        ui->stackedWidget->setCurrentIndex(CHOOSE_DIFFICULTY);
    });

    //Page 2 choose_difficulty
    connect(ui->choose_difficulty->findChild<QPushButton *>("reverse"),&QPushButton::clicked,this,[=](){
        ui->stackedWidget->setCurrentIndex(CHOOSE_MAP);
    });
    connect(ui->choose_difficulty->findChild<QPushButton *>("check"),&QPushButton::clicked,this,[=](){
        difficulty=QHash<int,int>({{-2,EASY},{-3,NORMAL},{-4,HARD},{-5,VERY_HARD}})
            [ui->choose_difficulty->findChild<QButtonGroup *>("choices")->checkedId()];
        //qDebug() << difficulty;
        QWidget *next;
        switch(map_type){
        case PLAIN: next=new map_plain_widget(this);break;
        case MOUNT: next=new map_mount_widget(this);break;
        case DESSERT: next=new map_dessert_widget(this);;break;
        default:next=new map_plain_widget(this);break;
        }
        m.map_type=map_type;
        m.difficulty=difficulty;
        m.innitialize();

        ui->stackedWidget->addWidget(next);
        ui->stackedWidget->setCurrentWidget(next);

        connect(next->findChild<QPushButton *>("back_to_main"),&QPushButton::clicked,this,[=](){
            ui->stackedWidget->setCurrentIndex(STARTER);
            m=map(0,0);
            delete next;
            // m.re_initialize();
        });

    });

    connect(ui->starter->findChild<QPushButton *>("info"),&QPushButton::clicked,this,[=](){
        info_widget w(this);
        w.exec();
    });
}

MainWindow::~MainWindow()
{
    delete ui;
}
