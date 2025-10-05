#include "map_plain_widget.h"
#include "ui_map_plain_widget.h"

map_plain_widget::map_plain_widget(QWidget *parent)
    :QWidget(parent)
    , ui(new Ui::map_plain_widget)
{
    ui->setupUi(this);
    // QMediaPlayer *player=new QMediaPlayer(this);
    // QAudioOutput *audio=new QAudioOutput(this);
    // audio->setVolume(0.5);
    // player->setAudioOutput(audio);
    // player->setSource(QUrl("qrc:/game/Resources/music/game/2EmeraldDawn.mp3"));
    // player->play();
    game_process g(this);
    g.start_game();
}

map_plain_widget::~map_plain_widget()
{
    delete ui;
}
