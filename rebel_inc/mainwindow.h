#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QPushButton>
#include <QButtonGroup>
#include <QDebug>

#include <map.h>
#include <map_plain_widget.h>
#include <map_mount_widget.h>
#include <map_dessert_widget.h>
#include <info_widget.h>
// #include <QMediaPlayer>
// #include <QAudioOutput>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H

enum widgets{
    STARTER,CHOOSE_MAP,CHOOSE_DIFFICULTY,MAP_PLAIN,MAP_MOUNT,MAP_DESSERT
};
