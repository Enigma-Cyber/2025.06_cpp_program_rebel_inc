#ifndef INFO_WIDGET_H
#define INFO_WIDGET_H

#include <QDialog>

namespace Ui {
class info_widget;
}

class info_widget : public QDialog
{
    Q_OBJECT

public:
    explicit info_widget(QWidget *parent = nullptr);
    ~info_widget();

private:
    Ui::info_widget *ui;
};

#endif // INFO_WIDGET_H
