/********************************************************************************
** Form generated from reading UI file 'region_info_widget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REGION_INFO_WIDGET_H
#define UI_REGION_INFO_WIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_region_info_widget
{
public:
    QPushButton *icon;
    QLabel *label;
    QLabel *type;
    QLabel *label_3;
    QLabel *is_hq;
    QLabel *label_5;
    QProgressBar *stablizing_process;
    QLabel *label_6;
    QProgressBar *occupied_process;
    QLabel *label_7;
    QProgressBar *intelligence;
    QListWidget *building_list;
    QLabel *label_8;
    QLabel *label_9;
    QLabel *label_10;
    QLabel *army_strength;
    QLabel *rebel_strength;

    void setupUi(QWidget *region_info_widget)
    {
        if (region_info_widget->objectName().isEmpty())
            region_info_widget->setObjectName("region_info_widget");
        region_info_widget->resize(600, 400);
        icon = new QPushButton(region_info_widget);
        icon->setObjectName("icon");
        icon->setGeometry(QRect(50, 60, 100, 100));
        icon->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/game_process/Resources/pictures/game_process/unknown.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        icon->setIcon(icon1);
        icon->setIconSize(QSize(100, 100));
        icon->setCheckable(false);
        label = new QLabel(region_info_widget);
        label->setObjectName("label");
        label->setGeometry(QRect(200, 40, 121, 41));
        QFont font;
        font.setPointSize(15);
        label->setFont(font);
        type = new QLabel(region_info_widget);
        type->setObjectName("type");
        type->setGeometry(QRect(300, 40, 81, 41));
        type->setFont(font);
        label_3 = new QLabel(region_info_widget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(400, 40, 111, 41));
        label_3->setFont(font);
        is_hq = new QLabel(region_info_widget);
        is_hq->setObjectName("is_hq");
        is_hq->setGeometry(QRect(520, 40, 31, 41));
        is_hq->setFont(font);
        label_5 = new QLabel(region_info_widget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(200, 80, 111, 41));
        label_5->setFont(font);
        stablizing_process = new QProgressBar(region_info_widget);
        stablizing_process->setObjectName("stablizing_process");
        stablizing_process->setGeometry(QRect(300, 90, 251, 21));
        stablizing_process->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
" border: 2px solid grey;\n"
"border-radius: 5px;\n"
"background-color: #E0E0E0;\n"
"width: 20px;  /* \347\216\260\345\234\250\346\230\257\345\256\275\345\272\246\350\200\214\351\235\236\351\253\230\345\272\246 */\n"
"}\n"
"QProgressBar::chunk {\n"
"background-color: #4CAF50;\n"
"margin: 0.5px;\n"
"}\n"
"QProgressBar::chunk:horizontal {\n"
"min-height: 10px;  /* \347\241\256\344\277\235\350\277\233\345\272\246\345\235\227\345\217\257\350\247\201 */\n"
"}"));
        stablizing_process->setValue(40);
        stablizing_process->setTextVisible(false);
        stablizing_process->setOrientation(Qt::Orientation::Horizontal);
        label_6 = new QLabel(region_info_widget);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(200, 110, 111, 41));
        label_6->setFont(font);
        occupied_process = new QProgressBar(region_info_widget);
        occupied_process->setObjectName("occupied_process");
        occupied_process->setGeometry(QRect(300, 120, 251, 21));
        occupied_process->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
" border: 2px solid grey;\n"
"border-radius: 5px;\n"
"background-color: #E0E0E0;\n"
"width: 20px;  /* \347\216\260\345\234\250\346\230\257\345\256\275\345\272\246\350\200\214\351\235\236\351\253\230\345\272\246 */\n"
"}\n"
"QProgressBar::chunk {\n"
"background-color: #ff0000;\n"
"margin: 0.5px;\n"
"}\n"
"QProgressBar::chunk:horizontal {\n"
"min-height: 10px;  /* \347\241\256\344\277\235\350\277\233\345\272\246\345\235\227\345\217\257\350\247\201 */\n"
"}"));
        occupied_process->setValue(40);
        occupied_process->setTextVisible(false);
        occupied_process->setOrientation(Qt::Orientation::Horizontal);
        label_7 = new QLabel(region_info_widget);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(70, 10, 61, 41));
        label_7->setFont(font);
        intelligence = new QProgressBar(region_info_widget);
        intelligence->setObjectName("intelligence");
        intelligence->setGeometry(QRect(140, 20, 411, 21));
        intelligence->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
" border: 2px solid grey;\n"
"border-radius: 5px;\n"
"background-color: #E0E0E0;\n"
"width: 20px;  /* \347\216\260\345\234\250\346\230\257\345\256\275\345\272\246\350\200\214\351\235\236\351\253\230\345\272\246 */\n"
"}\n"
"QProgressBar::chunk {\n"
"background-color: #4CAF50;\n"
"margin: 0.5px;\n"
"}\n"
"QProgressBar::chunk:horizontal {\n"
"min-height: 10px;  /* \347\241\256\344\277\235\350\277\233\345\272\246\345\235\227\345\217\257\350\247\201 */\n"
"}"));
        intelligence->setValue(40);
        intelligence->setTextVisible(false);
        intelligence->setOrientation(Qt::Orientation::Horizontal);
        building_list = new QListWidget(region_info_widget);
        building_list->setObjectName("building_list");
        building_list->setGeometry(QRect(45, 221, 511, 161));
        label_8 = new QLabel(region_info_widget);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(270, 180, 111, 41));
        label_8->setFont(font);
        label_9 = new QLabel(region_info_widget);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(200, 150, 131, 31));
        label_9->setFont(font);
        label_10 = new QLabel(region_info_widget);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(410, 150, 111, 31));
        label_10->setFont(font);
        army_strength = new QLabel(region_info_widget);
        army_strength->setObjectName("army_strength");
        army_strength->setGeometry(QRect(350, 150, 81, 31));
        army_strength->setFont(font);
        rebel_strength = new QLabel(region_info_widget);
        rebel_strength->setObjectName("rebel_strength");
        rebel_strength->setGeometry(QRect(510, 150, 111, 31));
        rebel_strength->setFont(font);

        retranslateUi(region_info_widget);

        QMetaObject::connectSlotsByName(region_info_widget);
    } // setupUi

    void retranslateUi(QWidget *region_info_widget)
    {
        region_info_widget->setWindowTitle(QCoreApplication::translate("region_info_widget", "\345\234\260\345\214\272\344\277\241\346\201\257", nullptr));
        icon->setText(QString());
        label->setText(QCoreApplication::translate("region_info_widget", "\345\234\260\345\214\272\347\261\273\345\236\213\357\274\232", nullptr));
        type->setText(QCoreApplication::translate("region_info_widget", "\346\234\252\347\237\245", nullptr));
        label_3->setText(QCoreApplication::translate("region_info_widget", "\346\230\257\345\220\246\346\200\273\351\203\250\357\274\232", nullptr));
        is_hq->setText(QCoreApplication::translate("region_info_widget", "\345\220\246", nullptr));
        label_5->setText(QCoreApplication::translate("region_info_widget", "\347\250\263\345\256\232\350\277\233\345\272\246", nullptr));
        label_6->setText(QCoreApplication::translate("region_info_widget", "\345\215\240\351\242\206\350\277\233\345\272\246", nullptr));
        label_7->setText(QCoreApplication::translate("region_info_widget", "\346\203\205\346\212\245", nullptr));
        label_8->setText(QCoreApplication::translate("region_info_widget", "\345\273\272 \351\200\240 \345\210\227 \350\241\250", nullptr));
        label_9->setText(QCoreApplication::translate("region_info_widget", "\346\210\221\346\226\271\345\206\233\344\272\213\345\212\233\351\207\217\357\274\232", nullptr));
        label_10->setText(QCoreApplication::translate("region_info_widget", "\345\217\233\345\206\233\345\212\233\351\207\217\357\274\232", nullptr));
        army_strength->setText(QString());
        rebel_strength->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class region_info_widget: public Ui_region_info_widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REGION_INFO_WIDGET_H
