/********************************************************************************
** Form generated from reading UI file 'map_dessert_widget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAP_DESSERT_WIDGET_H
#define UI_MAP_DESSERT_WIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLCDNumber>
#include <QtWidgets/QLabel>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>
#include "army_button.h"

QT_BEGIN_NAMESPACE

class Ui_map_dessert_widget
{
public:
    QProgressBar *inflation_value;
    QLCDNumber *money;
    QLabel *region24;
    QProgressBar *un2_pro;
    QPushButton *r19;
    QPushButton *fort10;
    QLabel *region23;
    QPushButton *fort2;
    QPushButton *corruption;
    army_button *un5;
    QProgressBar *drone_pro;
    QLabel *region25;
    QPushButton *rebel23;
    QProgressBar *na4_pro;
    QPushButton *r14;
    QPushButton *rebel25;
    QPushButton *speed_up;
    QPushButton *r22;
    QPushButton *r15;
    army_button *un4;
    QPushButton *fort23;
    QLabel *region15;
    QPushButton *r18;
    QPushButton *rebel21;
    QPushButton *rebel3;
    QLabel *region17;
    QPushButton *fort11;
    QPushButton *rebel1;
    army_button *na1;
    QPushButton *rebel14;
    QLabel *region2;
    QPushButton *r20;
    QPushButton *rebel22;
    QPushButton *rebel9;
    QPushButton *rebel4;
    QPushButton *r9;
    QLCDNumber *reputation_value;
    QPushButton *rebel16;
    QPushButton *rebel17;
    army_button *un3;
    army_button *drone_btn;
    QPushButton *fort15;
    QLabel *region9;
    QProgressBar *fort_pro;
    army_button *fort_btn;
    QPushButton *r6;
    army_button *na4;
    QPushButton *icon_money;
    QPushButton *rebel19;
    QPushButton *rebel2;
    QLabel *region7;
    QLabel *region11;
    QLabel *region16;
    QPushButton *r2;
    QLabel *region5;
    QLabel *region12;
    QPushButton *r25;
    QLCDNumber *year;
    QProgressBar *time;
    QProgressBar *air_raid_pro;
    QProgressBar *na1_pro;
    QPushButton *rebel8;
    QPushButton *back_to_main;
    QPushButton *r3;
    QProgressBar *un1_pro;
    QPushButton *support;
    QPushButton *r23;
    QPushButton *r11;
    QPushButton *fort4;
    QPushButton *rebel12;
    QLabel *region6;
    QPushButton *fort24;
    QPushButton *r8;
    QPushButton *r13;
    QLabel *region22;
    QPushButton *fort6;
    army_button *na3;
    QProgressBar *un4_pro;
    QPushButton *rebel6;
    QLabel *region21;
    QPushButton *r12;
    army_button *un1;
    QPushButton *rebel10;
    QPushButton *fort3;
    QPushButton *menu_bar;
    QProgressBar *na3_pro;
    QPushButton *fort19;
    QLabel *region14;
    QPushButton *r1;
    QPushButton *r7;
    QPushButton *rebel20;
    QPushButton *rebel13;
    QPushButton *r24;
    QLabel *region8;
    QPushButton *r16;
    army_button *na2;
    army_button *un2;
    QPushButton *fort18;
    QPushButton *button_peace;
    QLabel *region19;
    QLabel *region13;
    QPushButton *fort12;
    QPushButton *fort13;
    QPushButton *fort21;
    QPushButton *fort25;
    QLabel *region18;
    QPushButton *fort8;
    QPushButton *actions;
    QProgressBar *reputation;
    QProgressBar *un5_pro;
    QPushButton *r17;
    QLabel *region4;
    QLabel *region10;
    QProgressBar *na2_pro;
    QProgressBar *un3_pro;
    QLCDNumber *month;
    QPushButton *start_pause;
    QLabel *region1;
    QPushButton *rebel24;
    QPushButton *r21;
    QPushButton *fort20;
    QPushButton *rebel11;
    QLabel *background;
    QPushButton *rebel7;
    QLabel *region20;
    QPushButton *rebel18;
    QLabel *region3;
    QPushButton *fort5;
    QPushButton *fort17;
    QPushButton *fort16;
    QPushButton *fort22;
    QPushButton *fort14;
    QProgressBar *corruption_value;
    QProgressBar *support_value;
    QProgressBar *peace_pro;
    QPushButton *r4;
    QPushButton *inflation;
    QPushButton *fort1;
    QPushButton *fort7;
    QPushButton *fort9;
    QPushButton *rebel5;
    QPushButton *r10;
    army_button *air_raid_btn;
    QPushButton *r5;
    QPushButton *rebel15;

    void setupUi(QWidget *map_dessert_widget)
    {
        if (map_dessert_widget->objectName().isEmpty())
            map_dessert_widget->setObjectName("map_dessert_widget");
        map_dessert_widget->resize(1200, 800);
        inflation_value = new QProgressBar(map_dessert_widget);
        inflation_value->setObjectName("inflation_value");
        inflation_value->setGeometry(QRect(170, 780, 181, 16));
        inflation_value->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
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
" background-color: #ffc800;\n"
"min-height: 10px;  /* \347\241\256\344\277\235\350\277\233\345\272\246\345\235\227\345\217\257\350\247\201 */\n"
"}"));
        inflation_value->setValue(40);
        inflation_value->setTextVisible(false);
        inflation_value->setOrientation(Qt::Orientation::Horizontal);
        money = new QLCDNumber(map_dessert_widget);
        money->setObjectName("money");
        money->setGeometry(QRect(50, 680, 91, 31));
        money->setFrameShape(QFrame::Shape::NoFrame);
        money->setFrameShadow(QFrame::Shadow::Raised);
        money->setSmallDecimalPoint(false);
        money->setDigitCount(6);
        money->setSegmentStyle(QLCDNumber::SegmentStyle::Outline);
        money->setProperty("intValue", QVariant(0));
        region24 = new QLabel(map_dessert_widget);
        region24->setObjectName("region24");
        region24->setGeometry(QRect(0, 210, 151, 121));
        un2_pro = new QProgressBar(map_dessert_widget);
        un2_pro->setObjectName("un2_pro");
        un2_pro->setGeometry(QRect(470, 770, 51, 16));
        un2_pro->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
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
"background-color: rgb(18, 150, 219);/*#c30000;*/\n"
"min-height: 10px;  /* \347\241\256\344\277\235\350\277\233\345\272\246\345\235\227\345\217\257\350\247\201 */\n"
"}"));
        un2_pro->setValue(40);
        un2_pro->setTextVisible(false);
        un2_pro->setOrientation(Qt::Orientation::Horizontal);
        r19 = new QPushButton(map_dessert_widget);
        r19->setObjectName("r19");
        r19->setGeometry(QRect(470, 520, 31, 31));
        r19->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/game_process/Resources/pictures/game_process/unknown.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        r19->setIcon(icon);
        r19->setIconSize(QSize(30, 30));
        r19->setCheckable(false);
        fort10 = new QPushButton(map_dessert_widget);
        fort10->setObjectName("fort10");
        fort10->setGeometry(QRect(990, 340, 30, 30));
        fort10->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/item_military/Resources/pictures/item_military/fort.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        fort10->setIcon(icon1);
        fort10->setIconSize(QSize(25, 25));
        region23 = new QLabel(map_dessert_widget);
        region23->setObjectName("region23");
        region23->setGeometry(QRect(-10, 530, 131, 141));
        fort2 = new QPushButton(map_dessert_widget);
        fort2->setObjectName("fort2");
        fort2->setGeometry(QRect(280, 130, 30, 30));
        fort2->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort2->setIcon(icon1);
        fort2->setIconSize(QSize(25, 25));
        corruption = new QPushButton(map_dessert_widget);
        corruption->setObjectName("corruption");
        corruption->setGeometry(QRect(140, 740, 31, 31));
        corruption->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        QIcon icon2;
        QString iconThemeName = QString::fromUtf8("accessories-text-editor");
        if (QIcon::hasThemeIcon(iconThemeName)) {
            icon2 = QIcon::fromTheme(iconThemeName);
        } else {
            icon2.addFile(QString::fromUtf8(":/game_process/Resources/pictures/game_process/corruption.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        }
        corruption->setIcon(icon2);
        corruption->setIconSize(QSize(30, 30));
        corruption->setCheckable(false);
        un5 = new army_button(map_dessert_widget);
        un5->setObjectName("un5");
        un5->setGeometry(QRect(620, 720, 50, 50));
        un5->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 25px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/army/Resources/pictures/army/un.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        un5->setIcon(icon3);
        un5->setIconSize(QSize(40, 40));
        drone_pro = new QProgressBar(map_dessert_widget);
        drone_pro->setObjectName("drone_pro");
        drone_pro->setGeometry(QRect(960, 770, 51, 16));
        drone_pro->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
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
"background-color: rgb(18, 150, 219);/*#c30000;*/\n"
"min-height: 10px;  /* \347\241\256\344\277\235\350\277\233\345\272\246\345\235\227\345\217\257\350\247\201 */\n"
"}"));
        drone_pro->setValue(40);
        drone_pro->setTextVisible(false);
        drone_pro->setOrientation(Qt::Orientation::Horizontal);
        region25 = new QLabel(map_dessert_widget);
        region25->setObjectName("region25");
        region25->setGeometry(QRect(150, 240, 241, 121));
        rebel23 = new QPushButton(map_dessert_widget);
        rebel23->setObjectName("rebel23");
        rebel23->setGeometry(QRect(30, 570, 31, 31));
        rebel23->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/game_process/Resources/pictures/game_process/rebel.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        rebel23->setIcon(icon4);
        rebel23->setIconSize(QSize(30, 30));
        rebel23->setCheckable(false);
        na4_pro = new QProgressBar(map_dessert_widget);
        na4_pro->setObjectName("na4_pro");
        na4_pro->setGeometry(QRect(840, 770, 51, 16));
        na4_pro->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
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
"background-color: rgb(76, 175, 80);/*#c30000;*/\n"
"min-height: 10px;  /* \347\241\256\344\277\235\350\277\233\345\272\246\345\235\227\345\217\257\350\247\201 */\n"
"}"));
        na4_pro->setValue(40);
        na4_pro->setTextVisible(false);
        na4_pro->setOrientation(Qt::Orientation::Horizontal);
        r14 = new QPushButton(map_dessert_widget);
        r14->setObjectName("r14");
        r14->setGeometry(QRect(780, 440, 31, 31));
        r14->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r14->setIcon(icon);
        r14->setIconSize(QSize(30, 30));
        r14->setCheckable(false);
        rebel25 = new QPushButton(map_dessert_widget);
        rebel25->setObjectName("rebel25");
        rebel25->setGeometry(QRect(240, 260, 31, 31));
        rebel25->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel25->setIcon(icon4);
        rebel25->setIconSize(QSize(30, 30));
        rebel25->setCheckable(false);
        speed_up = new QPushButton(map_dessert_widget);
        speed_up->setObjectName("speed_up");
        speed_up->setGeometry(QRect(1080, 70, 61, 31));
        speed_up->setStyleSheet(QString::fromUtf8(""));
        QIcon icon5(QIcon::fromTheme(QIcon::ThemeIcon::MediaSeekForward));
        speed_up->setIcon(icon5);
        r22 = new QPushButton(map_dessert_widget);
        r22->setObjectName("r22");
        r22->setGeometry(QRect(100, 420, 31, 31));
        r22->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r22->setIcon(icon);
        r22->setIconSize(QSize(30, 30));
        r22->setCheckable(false);
        r15 = new QPushButton(map_dessert_widget);
        r15->setObjectName("r15");
        r15->setGeometry(QRect(1050, 560, 31, 31));
        r15->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r15->setIcon(icon);
        r15->setIconSize(QSize(30, 30));
        r15->setCheckable(false);
        un4 = new army_button(map_dessert_widget);
        un4->setObjectName("un4");
        un4->setGeometry(QRect(570, 720, 50, 50));
        un4->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 25px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        un4->setIcon(icon3);
        un4->setIconSize(QSize(40, 40));
        fort23 = new QPushButton(map_dessert_widget);
        fort23->setObjectName("fort23");
        fort23->setGeometry(QRect(70, 600, 30, 30));
        fort23->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort23->setIcon(icon1);
        fort23->setIconSize(QSize(25, 25));
        region15 = new QLabel(map_dessert_widget);
        region15->setObjectName("region15");
        region15->setGeometry(QRect(970, 530, 191, 151));
        r18 = new QPushButton(map_dessert_widget);
        r18->setObjectName("r18");
        r18->setGeometry(QRect(460, 330, 31, 31));
        r18->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r18->setIcon(icon);
        r18->setIconSize(QSize(30, 30));
        r18->setCheckable(false);
        rebel21 = new QPushButton(map_dessert_widget);
        rebel21->setObjectName("rebel21");
        rebel21->setGeometry(QRect(300, 400, 31, 31));
        rebel21->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel21->setIcon(icon4);
        rebel21->setIconSize(QSize(30, 30));
        rebel21->setCheckable(false);
        rebel3 = new QPushButton(map_dessert_widget);
        rebel3->setObjectName("rebel3");
        rebel3->setGeometry(QRect(390, 120, 31, 31));
        rebel3->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel3->setIcon(icon4);
        rebel3->setIconSize(QSize(30, 30));
        rebel3->setCheckable(false);
        region17 = new QLabel(map_dessert_widget);
        region17->setObjectName("region17");
        region17->setGeometry(QRect(570, 460, 161, 251));
        fort11 = new QPushButton(map_dessert_widget);
        fort11->setObjectName("fort11");
        fort11->setGeometry(QRect(990, 480, 30, 30));
        fort11->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort11->setIcon(icon1);
        fort11->setIconSize(QSize(25, 25));
        rebel1 = new QPushButton(map_dessert_widget);
        rebel1->setObjectName("rebel1");
        rebel1->setGeometry(QRect(70, 80, 31, 31));
        rebel1->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel1->setIcon(icon4);
        rebel1->setIconSize(QSize(30, 30));
        rebel1->setCheckable(false);
        na1 = new army_button(map_dessert_widget);
        na1->setObjectName("na1");
        na1->setGeometry(QRect(690, 720, 50, 50));
        na1->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 25px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/army/Resources/pictures/army/na.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        na1->setIcon(icon6);
        na1->setIconSize(QSize(40, 40));
        rebel14 = new QPushButton(map_dessert_widget);
        rebel14->setObjectName("rebel14");
        rebel14->setGeometry(QRect(780, 410, 31, 31));
        rebel14->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel14->setIcon(icon4);
        rebel14->setIconSize(QSize(30, 30));
        rebel14->setCheckable(false);
        region2 = new QLabel(map_dessert_widget);
        region2->setObjectName("region2");
        region2->setGeometry(QRect(180, 50, 161, 171));
        r20 = new QPushButton(map_dessert_widget);
        r20->setObjectName("r20");
        r20->setGeometry(QRect(230, 590, 31, 31));
        r20->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r20->setIcon(icon);
        r20->setIconSize(QSize(30, 30));
        r20->setCheckable(false);
        rebel22 = new QPushButton(map_dessert_widget);
        rebel22->setObjectName("rebel22");
        rebel22->setGeometry(QRect(100, 390, 31, 31));
        rebel22->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel22->setIcon(icon4);
        rebel22->setIconSize(QSize(30, 30));
        rebel22->setCheckable(false);
        rebel9 = new QPushButton(map_dessert_widget);
        rebel9->setObjectName("rebel9");
        rebel9->setGeometry(QRect(830, 50, 31, 31));
        rebel9->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel9->setIcon(icon4);
        rebel9->setIconSize(QSize(30, 30));
        rebel9->setCheckable(false);
        rebel4 = new QPushButton(map_dessert_widget);
        rebel4->setObjectName("rebel4");
        rebel4->setGeometry(QRect(530, 30, 31, 31));
        rebel4->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel4->setIcon(icon4);
        rebel4->setIconSize(QSize(30, 30));
        rebel4->setCheckable(false);
        r9 = new QPushButton(map_dessert_widget);
        r9->setObjectName("r9");
        r9->setGeometry(QRect(830, 90, 31, 31));
        r9->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r9->setIcon(icon);
        r9->setIconSize(QSize(30, 30));
        r9->setCheckable(false);
        reputation_value = new QLCDNumber(map_dessert_widget);
        reputation_value->setObjectName("reputation_value");
        reputation_value->setGeometry(QRect(1150, 600, 51, 31));
        reputation_value->setFrameShape(QFrame::Shape::NoFrame);
        reputation_value->setFrameShadow(QFrame::Shadow::Raised);
        reputation_value->setSmallDecimalPoint(false);
        reputation_value->setDigitCount(2);
        reputation_value->setSegmentStyle(QLCDNumber::SegmentStyle::Outline);
        reputation_value->setProperty("intValue", QVariant(49));
        rebel16 = new QPushButton(map_dessert_widget);
        rebel16->setObjectName("rebel16");
        rebel16->setGeometry(QRect(790, 570, 31, 31));
        rebel16->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel16->setIcon(icon4);
        rebel16->setIconSize(QSize(30, 30));
        rebel16->setCheckable(false);
        rebel17 = new QPushButton(map_dessert_widget);
        rebel17->setObjectName("rebel17");
        rebel17->setGeometry(QRect(630, 520, 31, 31));
        rebel17->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel17->setIcon(icon4);
        rebel17->setIconSize(QSize(30, 30));
        rebel17->setCheckable(false);
        un3 = new army_button(map_dessert_widget);
        un3->setObjectName("un3");
        un3->setGeometry(QRect(520, 720, 50, 50));
        un3->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 25px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        un3->setIcon(icon3);
        un3->setIconSize(QSize(40, 40));
        drone_btn = new army_button(map_dessert_widget);
        drone_btn->setObjectName("drone_btn");
        drone_btn->setGeometry(QRect(960, 720, 50, 50));
        drone_btn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 25px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        QIcon icon7;
        icon7.addFile(QString::fromUtf8(":/item_military/Resources/pictures/item_military/drone.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        drone_btn->setIcon(icon7);
        drone_btn->setIconSize(QSize(40, 40));
        fort15 = new QPushButton(map_dessert_widget);
        fort15->setObjectName("fort15");
        fort15->setGeometry(QRect(1090, 560, 30, 30));
        fort15->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort15->setIcon(icon1);
        fort15->setIconSize(QSize(25, 25));
        region9 = new QLabel(map_dessert_widget);
        region9->setObjectName("region9");
        region9->setGeometry(QRect(740, 40, 201, 111));
        fort_pro = new QProgressBar(map_dessert_widget);
        fort_pro->setObjectName("fort_pro");
        fort_pro->setGeometry(QRect(910, 770, 51, 16));
        fort_pro->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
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
"background-color: rgb(76, 175, 80);/*#c30000;*/\n"
"min-height: 10px;  /* \347\241\256\344\277\235\350\277\233\345\272\246\345\235\227\345\217\257\350\247\201 */\n"
"}"));
        fort_pro->setValue(40);
        fort_pro->setTextVisible(false);
        fort_pro->setOrientation(Qt::Orientation::Horizontal);
        fort_btn = new army_button(map_dessert_widget);
        fort_btn->setObjectName("fort_btn");
        fort_btn->setGeometry(QRect(910, 720, 50, 50));
        fort_btn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 25px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort_btn->setIcon(icon1);
        fort_btn->setIconSize(QSize(40, 40));
        r6 = new QPushButton(map_dessert_widget);
        r6->setObjectName("r6");
        r6->setGeometry(QRect(630, 350, 31, 31));
        r6->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r6->setIcon(icon);
        r6->setIconSize(QSize(30, 30));
        r6->setCheckable(false);
        na4 = new army_button(map_dessert_widget);
        na4->setObjectName("na4");
        na4->setGeometry(QRect(840, 720, 50, 50));
        na4->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 25px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        na4->setIcon(icon6);
        na4->setIconSize(QSize(40, 40));
        icon_money = new QPushButton(map_dessert_widget);
        icon_money->setObjectName("icon_money");
        icon_money->setGeometry(QRect(0, 680, 31, 31));
        icon_money->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        QIcon icon8;
        icon8.addFile(QString::fromUtf8(":/game_process/Resources/pictures/game_process/money.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        icon_money->setIcon(icon8);
        icon_money->setIconSize(QSize(25, 25));
        icon_money->setCheckable(false);
        rebel19 = new QPushButton(map_dessert_widget);
        rebel19->setObjectName("rebel19");
        rebel19->setGeometry(QRect(470, 490, 31, 31));
        rebel19->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel19->setIcon(icon4);
        rebel19->setIconSize(QSize(30, 30));
        rebel19->setCheckable(false);
        rebel2 = new QPushButton(map_dessert_widget);
        rebel2->setObjectName("rebel2");
        rebel2->setGeometry(QRect(240, 100, 31, 31));
        rebel2->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel2->setIcon(icon4);
        rebel2->setIconSize(QSize(30, 30));
        rebel2->setCheckable(false);
        region7 = new QLabel(map_dessert_widget);
        region7->setObjectName("region7");
        region7->setGeometry(QRect(750, 280, 141, 121));
        region11 = new QLabel(map_dessert_widget);
        region11->setObjectName("region11");
        region11->setGeometry(QRect(910, 400, 141, 151));
        region16 = new QLabel(map_dessert_widget);
        region16->setObjectName("region16");
        region16->setGeometry(QRect(740, 510, 181, 181));
        r2 = new QPushButton(map_dessert_widget);
        r2->setObjectName("r2");
        r2->setGeometry(QRect(240, 130, 31, 31));
        r2->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r2->setIcon(icon);
        r2->setIconSize(QSize(30, 30));
        r2->setCheckable(false);
        region5 = new QLabel(map_dessert_widget);
        region5->setObjectName("region5");
        region5->setGeometry(QRect(520, 140, 231, 131));
        region12 = new QLabel(map_dessert_widget);
        region12->setObjectName("region12");
        region12->setGeometry(QRect(1090, 230, 111, 151));
        r25 = new QPushButton(map_dessert_widget);
        r25->setObjectName("r25");
        r25->setGeometry(QRect(240, 290, 31, 31));
        r25->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r25->setIcon(icon);
        r25->setIconSize(QSize(30, 30));
        r25->setCheckable(false);
        year = new QLCDNumber(map_dessert_widget);
        year->setObjectName("year");
        year->setGeometry(QRect(1020, 0, 121, 51));
        year->setFrameShape(QFrame::Shape::NoFrame);
        year->setFrameShadow(QFrame::Shadow::Raised);
        year->setSmallDecimalPoint(false);
        year->setDigitCount(4);
        year->setSegmentStyle(QLCDNumber::SegmentStyle::Outline);
        year->setProperty("intValue", QVariant(2000));
        time = new QProgressBar(map_dessert_widget);
        time->setObjectName("time");
        time->setGeometry(QRect(1030, 50, 171, 21));
        time->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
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
        time->setValue(0);
        time->setTextVisible(false);
        time->setOrientation(Qt::Orientation::Horizontal);
        air_raid_pro = new QProgressBar(map_dessert_widget);
        air_raid_pro->setObjectName("air_raid_pro");
        air_raid_pro->setGeometry(QRect(1010, 770, 51, 16));
        air_raid_pro->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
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
"background-color: rgb(18, 150, 219);/*#c30000;*/\n"
"min-height: 10px;  /* \347\241\256\344\277\235\350\277\233\345\272\246\345\235\227\345\217\257\350\247\201 */\n"
"}"));
        air_raid_pro->setValue(40);
        air_raid_pro->setTextVisible(false);
        air_raid_pro->setOrientation(Qt::Orientation::Horizontal);
        na1_pro = new QProgressBar(map_dessert_widget);
        na1_pro->setObjectName("na1_pro");
        na1_pro->setGeometry(QRect(690, 770, 51, 16));
        na1_pro->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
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
"background-color: rgb(76, 175, 80);/*#c30000;*/\n"
"min-height: 10px;  /* \347\241\256\344\277\235\350\277\233\345\272\246\345\235\227\345\217\257\350\247\201 */\n"
"}"));
        na1_pro->setValue(40);
        na1_pro->setTextVisible(false);
        na1_pro->setOrientation(Qt::Orientation::Horizontal);
        rebel8 = new QPushButton(map_dessert_widget);
        rebel8->setObjectName("rebel8");
        rebel8->setGeometry(QRect(820, 160, 31, 31));
        rebel8->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel8->setIcon(icon4);
        rebel8->setIconSize(QSize(30, 30));
        rebel8->setCheckable(false);
        back_to_main = new QPushButton(map_dessert_widget);
        back_to_main->setObjectName("back_to_main");
        back_to_main->setGeometry(QRect(70, 0, 16, 16));
        r3 = new QPushButton(map_dessert_widget);
        r3->setObjectName("r3");
        r3->setGeometry(QRect(390, 150, 31, 31));
        r3->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r3->setIcon(icon);
        r3->setIconSize(QSize(30, 30));
        r3->setCheckable(false);
        un1_pro = new QProgressBar(map_dessert_widget);
        un1_pro->setObjectName("un1_pro");
        un1_pro->setGeometry(QRect(420, 770, 51, 16));
        un1_pro->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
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
"background-color: rgb(18, 150, 219);/*#c30000;*/\n"
"min-height: 10px;  /* \347\241\256\344\277\235\350\277\233\345\272\246\345\235\227\345\217\257\350\247\201 */\n"
"}"));
        un1_pro->setValue(40);
        un1_pro->setTextVisible(false);
        un1_pro->setOrientation(Qt::Orientation::Horizontal);
        support = new QPushButton(map_dessert_widget);
        support->setObjectName("support");
        support->setGeometry(QRect(140, 710, 31, 31));
        support->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        QIcon icon9;
        icon9.addFile(QString::fromUtf8(":/game_process/Resources/pictures/game_process/support.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        support->setIcon(icon9);
        support->setIconSize(QSize(25, 25));
        support->setCheckable(false);
        r23 = new QPushButton(map_dessert_widget);
        r23->setObjectName("r23");
        r23->setGeometry(QRect(30, 600, 31, 31));
        r23->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r23->setIcon(icon);
        r23->setIconSize(QSize(30, 30));
        r23->setCheckable(false);
        r11 = new QPushButton(map_dessert_widget);
        r11->setObjectName("r11");
        r11->setGeometry(QRect(950, 480, 31, 31));
        r11->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r11->setIcon(icon);
        r11->setIconSize(QSize(30, 30));
        r11->setCheckable(false);
        fort4 = new QPushButton(map_dessert_widget);
        fort4->setObjectName("fort4");
        fort4->setGeometry(QRect(570, 60, 30, 30));
        fort4->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort4->setIcon(icon1);
        fort4->setIconSize(QSize(25, 25));
        rebel12 = new QPushButton(map_dessert_widget);
        rebel12->setObjectName("rebel12");
        rebel12->setGeometry(QRect(1120, 250, 31, 31));
        rebel12->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel12->setIcon(icon4);
        rebel12->setIconSize(QSize(30, 30));
        rebel12->setCheckable(false);
        region6 = new QLabel(map_dessert_widget);
        region6->setObjectName("region6");
        region6->setGeometry(QRect(570, 290, 161, 151));
        fort24 = new QPushButton(map_dessert_widget);
        fort24->setObjectName("fort24");
        fort24->setGeometry(QRect(80, 260, 30, 30));
        fort24->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort24->setIcon(icon1);
        fort24->setIconSize(QSize(25, 25));
        r8 = new QPushButton(map_dessert_widget);
        r8->setObjectName("r8");
        r8->setGeometry(QRect(820, 190, 31, 31));
        r8->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r8->setIcon(icon);
        r8->setIconSize(QSize(30, 30));
        r8->setCheckable(false);
        r13 = new QPushButton(map_dessert_widget);
        r13->setObjectName("r13");
        r13->setGeometry(QRect(1110, 460, 31, 31));
        r13->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r13->setIcon(icon);
        r13->setIconSize(QSize(30, 30));
        r13->setCheckable(false);
        region22 = new QLabel(map_dessert_widget);
        region22->setObjectName("region22");
        region22->setGeometry(QRect(30, 320, 181, 211));
        fort6 = new QPushButton(map_dessert_widget);
        fort6->setObjectName("fort6");
        fort6->setGeometry(QRect(670, 350, 30, 30));
        fort6->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort6->setIcon(icon1);
        fort6->setIconSize(QSize(25, 25));
        na3 = new army_button(map_dessert_widget);
        na3->setObjectName("na3");
        na3->setGeometry(QRect(790, 720, 50, 50));
        na3->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 25px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        na3->setIcon(icon6);
        na3->setIconSize(QSize(40, 40));
        un4_pro = new QProgressBar(map_dessert_widget);
        un4_pro->setObjectName("un4_pro");
        un4_pro->setGeometry(QRect(570, 770, 51, 16));
        un4_pro->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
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
"background-color: rgb(18, 150, 219);/*#c30000;*/\n"
"min-height: 10px;  /* \347\241\256\344\277\235\350\277\233\345\272\246\345\235\227\345\217\257\350\247\201 */\n"
"}"));
        un4_pro->setValue(40);
        un4_pro->setTextVisible(false);
        un4_pro->setOrientation(Qt::Orientation::Horizontal);
        rebel6 = new QPushButton(map_dessert_widget);
        rebel6->setObjectName("rebel6");
        rebel6->setGeometry(QRect(630, 320, 31, 31));
        rebel6->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel6->setIcon(icon4);
        rebel6->setIconSize(QSize(30, 30));
        rebel6->setCheckable(false);
        region21 = new QLabel(map_dessert_widget);
        region21->setObjectName("region21");
        region21->setGeometry(QRect(220, 360, 211, 151));
        r12 = new QPushButton(map_dessert_widget);
        r12->setObjectName("r12");
        r12->setGeometry(QRect(1120, 290, 31, 31));
        r12->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r12->setIcon(icon);
        r12->setIconSize(QSize(30, 30));
        r12->setCheckable(false);
        un1 = new army_button(map_dessert_widget);
        un1->setObjectName("un1");
        un1->setGeometry(QRect(420, 720, 50, 50));
        un1->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 25px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        un1->setIcon(icon3);
        un1->setIconSize(QSize(40, 40));
        rebel10 = new QPushButton(map_dessert_widget);
        rebel10->setObjectName("rebel10");
        rebel10->setGeometry(QRect(950, 310, 31, 31));
        rebel10->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel10->setIcon(icon4);
        rebel10->setIconSize(QSize(30, 30));
        rebel10->setCheckable(false);
        fort3 = new QPushButton(map_dessert_widget);
        fort3->setObjectName("fort3");
        fort3->setGeometry(QRect(430, 150, 30, 30));
        fort3->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort3->setIcon(icon1);
        fort3->setIconSize(QSize(25, 25));
        menu_bar = new QPushButton(map_dessert_widget);
        menu_bar->setObjectName("menu_bar");
        menu_bar->setGeometry(QRect(0, 0, 60, 60));
        menu_bar->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        QIcon icon10;
        icon10.addFile(QString::fromUtf8(":/game_process/Resources/pictures/game_process/menu_bar.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        menu_bar->setIcon(icon10);
        menu_bar->setIconSize(QSize(60, 60));
        menu_bar->setCheckable(false);
        na3_pro = new QProgressBar(map_dessert_widget);
        na3_pro->setObjectName("na3_pro");
        na3_pro->setGeometry(QRect(790, 770, 51, 16));
        na3_pro->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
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
"background-color: rgb(76, 175, 80);/*#c30000;*/\n"
"min-height: 10px;  /* \347\241\256\344\277\235\350\277\233\345\272\246\345\235\227\345\217\257\350\247\201 */\n"
"}"));
        na3_pro->setValue(40);
        na3_pro->setTextVisible(false);
        na3_pro->setOrientation(Qt::Orientation::Horizontal);
        fort19 = new QPushButton(map_dessert_widget);
        fort19->setObjectName("fort19");
        fort19->setGeometry(QRect(510, 520, 30, 30));
        fort19->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort19->setIcon(icon1);
        fort19->setIconSize(QSize(25, 25));
        region14 = new QLabel(map_dessert_widget);
        region14->setObjectName("region14");
        region14->setGeometry(QRect(680, 400, 251, 81));
        r1 = new QPushButton(map_dessert_widget);
        r1->setObjectName("r1");
        r1->setGeometry(QRect(70, 110, 31, 31));
        r1->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r1->setIcon(icon);
        r1->setIconSize(QSize(30, 30));
        r1->setCheckable(false);
        r7 = new QPushButton(map_dessert_widget);
        r7->setObjectName("r7");
        r7->setGeometry(QRect(800, 340, 31, 31));
        r7->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r7->setIcon(icon);
        r7->setIconSize(QSize(30, 30));
        r7->setCheckable(false);
        rebel20 = new QPushButton(map_dessert_widget);
        rebel20->setObjectName("rebel20");
        rebel20->setGeometry(QRect(230, 560, 31, 31));
        rebel20->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel20->setIcon(icon4);
        rebel20->setIconSize(QSize(30, 30));
        rebel20->setCheckable(false);
        rebel13 = new QPushButton(map_dessert_widget);
        rebel13->setObjectName("rebel13");
        rebel13->setGeometry(QRect(1110, 430, 31, 31));
        rebel13->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel13->setIcon(icon4);
        rebel13->setIconSize(QSize(30, 30));
        rebel13->setCheckable(false);
        r24 = new QPushButton(map_dessert_widget);
        r24->setObjectName("r24");
        r24->setGeometry(QRect(40, 260, 31, 31));
        r24->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r24->setIcon(icon);
        r24->setIconSize(QSize(30, 30));
        r24->setCheckable(false);
        region8 = new QLabel(map_dessert_widget);
        region8->setObjectName("region8");
        region8->setGeometry(QRect(740, 140, 211, 131));
        r16 = new QPushButton(map_dessert_widget);
        r16->setObjectName("r16");
        r16->setGeometry(QRect(790, 600, 31, 31));
        r16->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r16->setIcon(icon);
        r16->setIconSize(QSize(30, 30));
        r16->setCheckable(false);
        na2 = new army_button(map_dessert_widget);
        na2->setObjectName("na2");
        na2->setGeometry(QRect(740, 720, 50, 50));
        na2->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 25px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        na2->setIcon(icon6);
        na2->setIconSize(QSize(40, 40));
        un2 = new army_button(map_dessert_widget);
        un2->setObjectName("un2");
        un2->setGeometry(QRect(470, 720, 50, 50));
        un2->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 25px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        un2->setIcon(icon3);
        un2->setIconSize(QSize(40, 40));
        fort18 = new QPushButton(map_dessert_widget);
        fort18->setObjectName("fort18");
        fort18->setGeometry(QRect(500, 330, 30, 30));
        fort18->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort18->setIcon(icon1);
        fort18->setIconSize(QSize(25, 25));
        button_peace = new QPushButton(map_dessert_widget);
        button_peace->setObjectName("button_peace");
        button_peace->setGeometry(QRect(1110, 590, 31, 41));
        button_peace->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        QIcon icon11;
        icon11.addFile(QString::fromUtf8(":/game_process/Resources/pictures/game_process/peace.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        button_peace->setIcon(icon11);
        button_peace->setIconSize(QSize(30, 30));
        button_peace->setCheckable(false);
        region19 = new QLabel(map_dessert_widget);
        region19->setObjectName("region19");
        region19->setGeometry(QRect(410, 420, 151, 251));
        region13 = new QLabel(map_dessert_widget);
        region13->setObjectName("region13");
        region13->setGeometry(QRect(1080, 360, 121, 181));
        fort12 = new QPushButton(map_dessert_widget);
        fort12->setObjectName("fort12");
        fort12->setGeometry(QRect(1160, 290, 30, 30));
        fort12->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort12->setIcon(icon1);
        fort12->setIconSize(QSize(25, 25));
        fort13 = new QPushButton(map_dessert_widget);
        fort13->setObjectName("fort13");
        fort13->setGeometry(QRect(1150, 460, 30, 30));
        fort13->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort13->setIcon(icon1);
        fort13->setIconSize(QSize(25, 25));
        fort21 = new QPushButton(map_dessert_widget);
        fort21->setObjectName("fort21");
        fort21->setGeometry(QRect(340, 430, 30, 30));
        fort21->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort21->setIcon(icon1);
        fort21->setIconSize(QSize(25, 25));
        fort25 = new QPushButton(map_dessert_widget);
        fort25->setObjectName("fort25");
        fort25->setGeometry(QRect(280, 290, 30, 30));
        fort25->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort25->setIcon(icon1);
        fort25->setIconSize(QSize(25, 25));
        region18 = new QLabel(map_dessert_widget);
        region18->setObjectName("region18");
        region18->setGeometry(QRect(400, 270, 171, 141));
        fort8 = new QPushButton(map_dessert_widget);
        fort8->setObjectName("fort8");
        fort8->setGeometry(QRect(860, 190, 30, 30));
        fort8->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort8->setIcon(icon1);
        fort8->setIconSize(QSize(25, 25));
        actions = new QPushButton(map_dessert_widget);
        actions->setObjectName("actions");
        actions->setGeometry(QRect(0, 710, 141, 91));
        QFont font;
        font.setFamilies({QString::fromUtf8("\351\273\221\344\275\223")});
        font.setPointSize(18);
        actions->setFont(font);
        reputation = new QProgressBar(map_dessert_widget);
        reputation->setObjectName("reputation");
        reputation->setGeometry(QRect(1150, 630, 51, 171));
        reputation->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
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
        reputation->setValue(49);
        reputation->setTextVisible(false);
        reputation->setOrientation(Qt::Orientation::Vertical);
        un5_pro = new QProgressBar(map_dessert_widget);
        un5_pro->setObjectName("un5_pro");
        un5_pro->setGeometry(QRect(620, 770, 51, 16));
        un5_pro->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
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
"background-color: rgb(18, 150, 219);/*#c30000;*/\n"
"min-height: 10px;  /* \347\241\256\344\277\235\350\277\233\345\272\246\345\235\227\345\217\257\350\247\201 */\n"
"}"));
        un5_pro->setValue(40);
        un5_pro->setTextVisible(false);
        un5_pro->setOrientation(Qt::Orientation::Horizontal);
        r17 = new QPushButton(map_dessert_widget);
        r17->setObjectName("r17");
        r17->setGeometry(QRect(630, 550, 31, 31));
        r17->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r17->setIcon(icon);
        r17->setIconSize(QSize(30, 30));
        r17->setCheckable(false);
        region4 = new QLabel(map_dessert_widget);
        region4->setObjectName("region4");
        region4->setGeometry(QRect(450, 0, 271, 131));
        region10 = new QLabel(map_dessert_widget);
        region10->setObjectName("region10");
        region10->setGeometry(QRect(890, 280, 181, 121));
        na2_pro = new QProgressBar(map_dessert_widget);
        na2_pro->setObjectName("na2_pro");
        na2_pro->setGeometry(QRect(740, 770, 51, 16));
        na2_pro->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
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
"background-color: rgb(76, 175, 80);/*#c30000;*/\n"
"min-height: 10px;  /* \347\241\256\344\277\235\350\277\233\345\272\246\345\235\227\345\217\257\350\247\201 */\n"
"}"));
        na2_pro->setValue(40);
        na2_pro->setTextVisible(false);
        na2_pro->setOrientation(Qt::Orientation::Horizontal);
        un3_pro = new QProgressBar(map_dessert_widget);
        un3_pro->setObjectName("un3_pro");
        un3_pro->setGeometry(QRect(520, 770, 51, 16));
        un3_pro->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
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
"background-color: rgb(18, 150, 219);/*#c30000;*/\n"
"min-height: 10px;  /* \347\241\256\344\277\235\350\277\233\345\272\246\345\235\227\345\217\257\350\247\201 */\n"
"}"));
        un3_pro->setValue(40);
        un3_pro->setTextVisible(false);
        un3_pro->setOrientation(Qt::Orientation::Horizontal);
        month = new QLCDNumber(map_dessert_widget);
        month->setObjectName("month");
        month->setGeometry(QRect(1140, 0, 61, 51));
        month->setFrameShape(QFrame::Shape::NoFrame);
        month->setFrameShadow(QFrame::Shadow::Raised);
        month->setSmallDecimalPoint(false);
        month->setDigitCount(2);
        month->setSegmentStyle(QLCDNumber::SegmentStyle::Outline);
        month->setProperty("value", QVariant(1.000000000000000));
        month->setProperty("intValue", QVariant(1));
        start_pause = new QPushButton(map_dessert_widget);
        start_pause->setObjectName("start_pause");
        start_pause->setGeometry(QRect(1140, 70, 61, 31));
        start_pause->setStyleSheet(QString::fromUtf8(""));
        QIcon icon12;
        icon12.addFile(QString::fromUtf8(":/game_process/Resources/pictures/game_process/pause.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        start_pause->setIcon(icon12);
        region1 = new QLabel(map_dessert_widget);
        region1->setObjectName("region1");
        region1->setGeometry(QRect(10, 40, 181, 151));
        rebel24 = new QPushButton(map_dessert_widget);
        rebel24->setObjectName("rebel24");
        rebel24->setGeometry(QRect(40, 230, 31, 31));
        rebel24->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel24->setIcon(icon4);
        rebel24->setIconSize(QSize(30, 30));
        rebel24->setCheckable(false);
        r21 = new QPushButton(map_dessert_widget);
        r21->setObjectName("r21");
        r21->setGeometry(QRect(300, 430, 31, 31));
        r21->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r21->setIcon(icon);
        r21->setIconSize(QSize(30, 30));
        r21->setCheckable(false);
        fort20 = new QPushButton(map_dessert_widget);
        fort20->setObjectName("fort20");
        fort20->setGeometry(QRect(270, 590, 30, 30));
        fort20->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort20->setIcon(icon1);
        fort20->setIconSize(QSize(25, 25));
        rebel11 = new QPushButton(map_dessert_widget);
        rebel11->setObjectName("rebel11");
        rebel11->setGeometry(QRect(950, 450, 31, 31));
        rebel11->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel11->setIcon(icon4);
        rebel11->setIconSize(QSize(30, 30));
        rebel11->setCheckable(false);
        background = new QLabel(map_dessert_widget);
        background->setObjectName("background");
        background->setGeometry(QRect(0, 0, 1200, 800));
        background->setPixmap(QPixmap(QString::fromUtf8(":/map_dessert_widget/Resources/pictures/map_dessert_widget/background.png")));
        rebel7 = new QPushButton(map_dessert_widget);
        rebel7->setObjectName("rebel7");
        rebel7->setGeometry(QRect(800, 310, 31, 31));
        rebel7->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel7->setIcon(icon4);
        rebel7->setIconSize(QSize(30, 30));
        rebel7->setCheckable(false);
        region20 = new QLabel(map_dessert_widget);
        region20->setObjectName("region20");
        region20->setGeometry(QRect(120, 520, 251, 141));
        rebel18 = new QPushButton(map_dessert_widget);
        rebel18->setObjectName("rebel18");
        rebel18->setGeometry(QRect(460, 300, 31, 31));
        rebel18->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel18->setIcon(icon4);
        rebel18->setIconSize(QSize(30, 30));
        rebel18->setCheckable(false);
        region3 = new QLabel(map_dessert_widget);
        region3->setObjectName("region3");
        region3->setGeometry(QRect(340, 30, 131, 221));
        fort5 = new QPushButton(map_dessert_widget);
        fort5->setObjectName("fort5");
        fort5->setGeometry(QRect(660, 190, 30, 30));
        fort5->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort5->setIcon(icon1);
        fort5->setIconSize(QSize(25, 25));
        fort17 = new QPushButton(map_dessert_widget);
        fort17->setObjectName("fort17");
        fort17->setGeometry(QRect(670, 550, 30, 30));
        fort17->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort17->setIcon(icon1);
        fort17->setIconSize(QSize(25, 25));
        fort16 = new QPushButton(map_dessert_widget);
        fort16->setObjectName("fort16");
        fort16->setGeometry(QRect(830, 600, 30, 30));
        fort16->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort16->setIcon(icon1);
        fort16->setIconSize(QSize(25, 25));
        fort22 = new QPushButton(map_dessert_widget);
        fort22->setObjectName("fort22");
        fort22->setGeometry(QRect(140, 420, 30, 30));
        fort22->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort22->setIcon(icon1);
        fort22->setIconSize(QSize(25, 25));
        fort14 = new QPushButton(map_dessert_widget);
        fort14->setObjectName("fort14");
        fort14->setGeometry(QRect(820, 440, 30, 30));
        fort14->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort14->setIcon(icon1);
        fort14->setIconSize(QSize(25, 25));
        corruption_value = new QProgressBar(map_dessert_widget);
        corruption_value->setObjectName("corruption_value");
        corruption_value->setGeometry(QRect(170, 750, 181, 16));
        corruption_value->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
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
"background-color: #c30000;\n"
"min-height: 10px;  /* \347\241\256\344\277\235\350\277\233\345\272\246\345\235\227\345\217\257\350\247\201 */\n"
"}"));
        corruption_value->setValue(40);
        corruption_value->setTextVisible(false);
        corruption_value->setOrientation(Qt::Orientation::Horizontal);
        support_value = new QProgressBar(map_dessert_widget);
        support_value->setObjectName("support_value");
        support_value->setGeometry(QRect(170, 720, 181, 16));
        support_value->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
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
        support_value->setValue(40);
        support_value->setTextVisible(false);
        support_value->setOrientation(Qt::Orientation::Horizontal);
        peace_pro = new QProgressBar(map_dessert_widget);
        peace_pro->setObjectName("peace_pro");
        peace_pro->setGeometry(QRect(1100, 630, 51, 171));
        peace_pro->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
" border: 2px solid grey;\n"
"border-radius: 5px;\n"
"background-color: #E0E0E0;\n"
"width: 20px;  /* \347\216\260\345\234\250\346\230\257\345\256\275\345\272\246\350\200\214\351\235\236\351\253\230\345\272\246 */\n"
"}\n"
"QProgressBar::chunk {\n"
"background-color:rgb(255, 254, 238);\n"
"margin: 0.5px;\n"
"}\n"
"QProgressBar::chunk:horizontal {\n"
"min-height: 10px;  /* \347\241\256\344\277\235\350\277\233\345\272\246\345\235\227\345\217\257\350\247\201 */\n"
"}"));
        peace_pro->setValue(49);
        peace_pro->setTextVisible(false);
        peace_pro->setOrientation(Qt::Orientation::Vertical);
        r4 = new QPushButton(map_dessert_widget);
        r4->setObjectName("r4");
        r4->setGeometry(QRect(530, 60, 31, 31));
        r4->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r4->setIcon(icon);
        r4->setIconSize(QSize(30, 30));
        r4->setCheckable(false);
        inflation = new QPushButton(map_dessert_widget);
        inflation->setObjectName("inflation");
        inflation->setGeometry(QRect(140, 770, 31, 31));
        inflation->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        QIcon icon13;
        icon13.addFile(QString::fromUtf8(":/game_process/Resources/pictures/game_process/inflation.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        inflation->setIcon(icon13);
        inflation->setIconSize(QSize(25, 25));
        inflation->setCheckable(false);
        fort1 = new QPushButton(map_dessert_widget);
        fort1->setObjectName("fort1");
        fort1->setGeometry(QRect(110, 110, 30, 30));
        fort1->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort1->setIcon(icon1);
        fort1->setIconSize(QSize(25, 25));
        fort7 = new QPushButton(map_dessert_widget);
        fort7->setObjectName("fort7");
        fort7->setGeometry(QRect(840, 340, 30, 30));
        fort7->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort7->setIcon(icon1);
        fort7->setIconSize(QSize(25, 25));
        fort9 = new QPushButton(map_dessert_widget);
        fort9->setObjectName("fort9");
        fort9->setGeometry(QRect(870, 90, 30, 30));
        fort9->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 15px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        fort9->setIcon(icon1);
        fort9->setIconSize(QSize(25, 25));
        rebel5 = new QPushButton(map_dessert_widget);
        rebel5->setObjectName("rebel5");
        rebel5->setGeometry(QRect(620, 160, 31, 31));
        rebel5->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel5->setIcon(icon4);
        rebel5->setIconSize(QSize(30, 30));
        rebel5->setCheckable(false);
        r10 = new QPushButton(map_dessert_widget);
        r10->setObjectName("r10");
        r10->setGeometry(QRect(950, 340, 31, 31));
        r10->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r10->setIcon(icon);
        r10->setIconSize(QSize(30, 30));
        r10->setCheckable(false);
        air_raid_btn = new army_button(map_dessert_widget);
        air_raid_btn->setObjectName("air_raid_btn");
        air_raid_btn->setGeometry(QRect(1010, 720, 50, 50));
        air_raid_btn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color:rgb(215, 215, 215);\n"
"    border-radius: 25px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(205, 205, 205);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(180, 180, 180);\n"
"}"));
        QIcon icon14;
        icon14.addFile(QString::fromUtf8(":/item_military/Resources/pictures/item_military/air_raid.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        air_raid_btn->setIcon(icon14);
        air_raid_btn->setIconSize(QSize(35, 35));
        r5 = new QPushButton(map_dessert_widget);
        r5->setObjectName("r5");
        r5->setGeometry(QRect(620, 190, 31, 31));
        r5->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        r5->setIcon(icon);
        r5->setIconSize(QSize(30, 30));
        r5->setCheckable(false);
        rebel15 = new QPushButton(map_dessert_widget);
        rebel15->setObjectName("rebel15");
        rebel15->setGeometry(QRect(1050, 530, 31, 31));
        rebel15->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 40px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        rebel15->setIcon(icon4);
        rebel15->setIconSize(QSize(30, 30));
        rebel15->setCheckable(false);
        region3->raise();
        region10->raise();
        region13->raise();
        region14->raise();
        region15->raise();
        region16->raise();
        region7->raise();
        region6->raise();
        region17->raise();
        region19->raise();
        region18->raise();
        region21->raise();
        region20->raise();
        region23->raise();
        region22->raise();
        region24->raise();
        region25->raise();
        region11->raise();
        region8->raise();
        region9->raise();
        region5->raise();
        region4->raise();
        region2->raise();
        region1->raise();
        background->raise();
        inflation_value->raise();
        money->raise();
        r19->raise();
        fort10->raise();
        fort2->raise();
        corruption->raise();
        rebel23->raise();
        r14->raise();
        rebel25->raise();
        speed_up->raise();
        r22->raise();
        r15->raise();
        fort23->raise();
        r18->raise();
        rebel21->raise();
        rebel3->raise();
        fort11->raise();
        rebel1->raise();
        rebel14->raise();
        r20->raise();
        rebel22->raise();
        rebel9->raise();
        rebel4->raise();
        r9->raise();
        reputation_value->raise();
        rebel16->raise();
        rebel17->raise();
        fort15->raise();
        r6->raise();
        icon_money->raise();
        rebel19->raise();
        rebel2->raise();
        r2->raise();
        region12->raise();
        r25->raise();
        year->raise();
        time->raise();
        rebel8->raise();
        back_to_main->raise();
        r3->raise();
        support->raise();
        r23->raise();
        r11->raise();
        fort4->raise();
        rebel12->raise();
        fort24->raise();
        r8->raise();
        r13->raise();
        fort6->raise();
        rebel6->raise();
        r12->raise();
        rebel10->raise();
        fort3->raise();
        menu_bar->raise();
        fort19->raise();
        r1->raise();
        r7->raise();
        rebel20->raise();
        rebel13->raise();
        r24->raise();
        r16->raise();
        fort18->raise();
        button_peace->raise();
        fort12->raise();
        fort13->raise();
        fort21->raise();
        fort25->raise();
        fort8->raise();
        actions->raise();
        reputation->raise();
        r17->raise();
        month->raise();
        start_pause->raise();
        rebel24->raise();
        r21->raise();
        fort20->raise();
        rebel11->raise();
        rebel7->raise();
        rebel18->raise();
        fort5->raise();
        fort17->raise();
        fort16->raise();
        fort22->raise();
        fort14->raise();
        corruption_value->raise();
        support_value->raise();
        peace_pro->raise();
        r4->raise();
        inflation->raise();
        fort1->raise();
        fort7->raise();
        fort9->raise();
        rebel5->raise();
        r10->raise();
        r5->raise();
        rebel15->raise();
        na4->raise();
        un4->raise();
        na2->raise();
        fort_btn->raise();
        na3_pro->raise();
        air_raid_pro->raise();
        un2_pro->raise();
        na1_pro->raise();
        na4_pro->raise();
        un3->raise();
        un5->raise();
        na2_pro->raise();
        na1->raise();
        un2->raise();
        un3_pro->raise();
        un1->raise();
        drone_pro->raise();
        un4_pro->raise();
        air_raid_btn->raise();
        na3->raise();
        drone_btn->raise();
        un1_pro->raise();
        fort_pro->raise();
        un5_pro->raise();

        retranslateUi(map_dessert_widget);

        QMetaObject::connectSlotsByName(map_dessert_widget);
    } // setupUi

    void retranslateUi(QWidget *map_dessert_widget)
    {
        map_dessert_widget->setWindowTitle(QCoreApplication::translate("map_dessert_widget", "Form", nullptr));
        region24->setText(QString());
        r19->setText(QString());
        fort10->setText(QString());
        region23->setText(QString());
        fort2->setText(QString());
        corruption->setText(QString());
        un5->setText(QString());
        region25->setText(QString());
        rebel23->setText(QString());
        r14->setText(QString());
        rebel25->setText(QString());
        speed_up->setText(QString());
        r22->setText(QString());
        r15->setText(QString());
        un4->setText(QString());
        fort23->setText(QString());
        region15->setText(QString());
        r18->setText(QString());
        rebel21->setText(QString());
        rebel3->setText(QString());
        region17->setText(QString());
        fort11->setText(QString());
        rebel1->setText(QString());
        na1->setText(QString());
        rebel14->setText(QString());
        region2->setText(QString());
        r20->setText(QString());
        rebel22->setText(QString());
        rebel9->setText(QString());
        rebel4->setText(QString());
        r9->setText(QString());
        rebel16->setText(QString());
        rebel17->setText(QString());
        un3->setText(QString());
        drone_btn->setText(QString());
        fort15->setText(QString());
        region9->setText(QString());
        fort_btn->setText(QString());
        r6->setText(QString());
        na4->setText(QString());
        icon_money->setText(QString());
        rebel19->setText(QString());
        rebel2->setText(QString());
        region7->setText(QString());
        region11->setText(QString());
        region16->setText(QString());
        r2->setText(QString());
        region5->setText(QString());
        region12->setText(QString());
        r25->setText(QString());
        rebel8->setText(QString());
        back_to_main->setText(QString());
        r3->setText(QString());
        support->setText(QString());
        r23->setText(QString());
        r11->setText(QString());
        fort4->setText(QString());
        rebel12->setText(QString());
        region6->setText(QString());
        fort24->setText(QString());
        r8->setText(QString());
        r13->setText(QString());
        region22->setText(QString());
        fort6->setText(QString());
        na3->setText(QString());
        rebel6->setText(QString());
        region21->setText(QString());
        r12->setText(QString());
        un1->setText(QString());
        rebel10->setText(QString());
        fort3->setText(QString());
        menu_bar->setText(QString());
        fort19->setText(QString());
        region14->setText(QString());
        r1->setText(QString());
        r7->setText(QString());
        rebel20->setText(QString());
        rebel13->setText(QString());
        r24->setText(QString());
        region8->setText(QString());
        r16->setText(QString());
        na2->setText(QString());
        un2->setText(QString());
        fort18->setText(QString());
        button_peace->setText(QString());
        region19->setText(QString());
        region13->setText(QString());
        fort12->setText(QString());
        fort13->setText(QString());
        fort21->setText(QString());
        fort25->setText(QString());
        region18->setText(QString());
        fort8->setText(QString());
        actions->setText(QCoreApplication::translate("map_dessert_widget", "\350\241\214  \345\212\250", nullptr));
        r17->setText(QString());
        region4->setText(QString());
        region10->setText(QString());
        start_pause->setText(QString());
        region1->setText(QString());
        rebel24->setText(QString());
        r21->setText(QString());
        fort20->setText(QString());
        rebel11->setText(QString());
        background->setText(QString());
        rebel7->setText(QString());
        region20->setText(QString());
        rebel18->setText(QString());
        region3->setText(QString());
        fort5->setText(QString());
        fort17->setText(QString());
        fort16->setText(QString());
        fort22->setText(QString());
        fort14->setText(QString());
        r4->setText(QString());
        inflation->setText(QString());
        fort1->setText(QString());
        fort7->setText(QString());
        fort9->setText(QString());
        rebel5->setText(QString());
        r10->setText(QString());
        air_raid_btn->setText(QString());
        r5->setText(QString());
        rebel15->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class map_dessert_widget: public Ui_map_dessert_widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAP_DESSERT_WIDGET_H
