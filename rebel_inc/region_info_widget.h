#ifndef REGION_INFO_WIDGET_H
#define REGION_INFO_WIDGET_H

#include <map.h>

#include <QDialog>
#include <QPixmap>
#include <QListWidget>

namespace Ui {
class region_info_widget;
}

class region_info_widget : public QDialog
{
    Q_OBJECT

public:
    explicit region_info_widget(region *r,QWidget *parent = nullptr);
    ~region_info_widget();

private:
    Ui::region_info_widget *ui;
};

#endif // REGION_INFO_WIDGET_H
