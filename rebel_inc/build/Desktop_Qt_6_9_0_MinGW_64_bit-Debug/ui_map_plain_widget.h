/********************************************************************************
** Form generated from reading UI file 'map_plain_widget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAP_PLAIN_WIDGET_H
#define UI_MAP_PLAIN_WIDGET_H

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

class Ui_map_plain_widget
{
public:
    QLabel *background;
    QPushButton *r24;
    QPushButton *r23;
    QPushButton *r20;
    QPushButton *r1;
    QPushButton *r17;
    QPushButton *r6;
    QPushButton *r22;
    QPushButton *r25;
    QPushButton *r21;
    QPushButton *r18;
    QPushButton *r19;
    QPushButton *r16;
    QPushButton *r15;
    QPushButton *r14;
    QPushButton *r7;
    QPushButton *r2;
    QPushButton *r3;
    QPushButton *r4;
    QPushButton *r5;
    QPushButton *r8;
    QPushButton *r9;
    QPushButton *r10;
    QPushButton *r11;
    QPushButton *r12;
    QPushButton *r13;
    QPushButton *actions;
    QProgressBar *reputation;
    QLCDNumber *reputation_value;
    QPushButton *start_pause;
    QLCDNumber *month;
    QLCDNumber *year;
    QProgressBar *time;
    QPushButton *corruption;
    QPushButton *inflation;
    QPushButton *support;
    QPushButton *icon_money;
    QLCDNumber *money;
    QProgressBar *support_value;
    QProgressBar *corruption_value;
    QProgressBar *inflation_value;
    QPushButton *menu_bar;
    QPushButton *speed_up;
    army_button *un1;
    army_button *un2;
    army_button *un3;
    army_button *un4;
    army_button *un5;
    army_button *na1;
    army_button *na2;
    army_button *na3;
    army_button *na4;
    QLabel *region1;
    QLabel *region2;
    QLabel *region3;
    QLabel *region4;
    QLabel *region5;
    QLabel *region6;
    QLabel *region7;
    QLabel *region8;
    QLabel *region9;
    QLabel *region10;
    QLabel *region11;
    QLabel *region12;
    QLabel *region13;
    QLabel *region14;
    QLabel *region15;
    QLabel *region16;
    QLabel *region17;
    QLabel *region18;
    QLabel *region19;
    QLabel *region20;
    QLabel *region21;
    QLabel *region22;
    QLabel *region23;
    QLabel *region24;
    QLabel *region25;
    QProgressBar *un1_pro;
    QProgressBar *un2_pro;
    QProgressBar *un3_pro;
    QProgressBar *un4_pro;
    QProgressBar *un5_pro;
    QProgressBar *na1_pro;
    QProgressBar *na2_pro;
    QProgressBar *na3_pro;
    QProgressBar *na4_pro;
    QPushButton *rebel1;
    QPushButton *rebel2;
    QPushButton *rebel3;
    QPushButton *rebel4;
    QPushButton *rebel5;
    QPushButton *rebel6;
    QPushButton *rebel7;
    QPushButton *rebel8;
    QPushButton *rebel9;
    QPushButton *rebel11;
    QPushButton *rebel10;
    QPushButton *rebel12;
    QPushButton *rebel13;
    QPushButton *rebel14;
    QPushButton *rebel15;
    QPushButton *rebel16;
    QPushButton *rebel17;
    QPushButton *rebel19;
    QPushButton *rebel18;
    QPushButton *rebel20;
    QPushButton *rebel21;
    QPushButton *rebel22;
    QPushButton *rebel23;
    QPushButton *rebel24;
    QPushButton *rebel25;
    army_button *fort_btn;
    army_button *drone_btn;
    army_button *air_raid_btn;
    QProgressBar *fort_pro;
    QProgressBar *drone_pro;
    QProgressBar *air_raid_pro;
    QPushButton *fort1;
    QPushButton *fort2;
    QPushButton *fort3;
    QPushButton *fort4;
    QPushButton *fort5;
    QPushButton *fort6;
    QPushButton *fort7;
    QPushButton *fort8;
    QPushButton *fort9;
    QPushButton *fort10;
    QPushButton *fort11;
    QPushButton *fort12;
    QPushButton *fort13;
    QPushButton *fort14;
    QPushButton *fort15;
    QPushButton *fort16;
    QPushButton *fort17;
    QPushButton *fort18;
    QPushButton *fort19;
    QPushButton *fort20;
    QPushButton *fort21;
    QPushButton *fort22;
    QPushButton *fort23;
    QPushButton *fort24;
    QPushButton *fort25;
    QPushButton *back_to_main;
    QProgressBar *peace_pro;
    QPushButton *button_peace;

    void setupUi(QWidget *map_plain_widget)
    {
        if (map_plain_widget->objectName().isEmpty())
            map_plain_widget->setObjectName("map_plain_widget");
        map_plain_widget->resize(1200, 800);
        background = new QLabel(map_plain_widget);
        background->setObjectName("background");
        background->setGeometry(QRect(0, 0, 1200, 800));
        background->setPixmap(QPixmap(QString::fromUtf8(":/map_plain_widget/Resources/pictures/map_plain_widget/background.png")));
        r24 = new QPushButton(map_plain_widget);
        r24->setObjectName("r24");
        r24->setGeometry(QRect(30, 320, 31, 31));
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
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/game_process/Resources/pictures/game_process/unknown.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        r24->setIcon(icon);
        r24->setIconSize(QSize(30, 30));
        r24->setCheckable(false);
        r23 = new QPushButton(map_plain_widget);
        r23->setObjectName("r23");
        r23->setGeometry(QRect(20, 540, 31, 31));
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
        r20 = new QPushButton(map_plain_widget);
        r20->setObjectName("r20");
        r20->setGeometry(QRect(230, 560, 31, 31));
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
        r1 = new QPushButton(map_plain_widget);
        r1->setObjectName("r1");
        r1->setGeometry(QRect(180, 120, 31, 31));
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
        r17 = new QPushButton(map_plain_widget);
        r17->setObjectName("r17");
        r17->setGeometry(QRect(730, 540, 31, 31));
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
        r6 = new QPushButton(map_plain_widget);
        r6->setObjectName("r6");
        r6->setGeometry(QRect(590, 370, 31, 31));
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
        r22 = new QPushButton(map_plain_widget);
        r22->setObjectName("r22");
        r22->setGeometry(QRect(160, 410, 31, 31));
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
        r25 = new QPushButton(map_plain_widget);
        r25->setObjectName("r25");
        r25->setGeometry(QRect(130, 250, 31, 31));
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
        r21 = new QPushButton(map_plain_widget);
        r21->setObjectName("r21");
        r21->setGeometry(QRect(330, 350, 31, 31));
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
        r18 = new QPushButton(map_plain_widget);
        r18->setObjectName("r18");
        r18->setGeometry(QRect(470, 470, 31, 31));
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
        r19 = new QPushButton(map_plain_widget);
        r19->setObjectName("r19");
        r19->setGeometry(QRect(430, 600, 31, 31));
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
        r19->setIcon(icon);
        r19->setIconSize(QSize(30, 30));
        r19->setCheckable(false);
        r16 = new QPushButton(map_plain_widget);
        r16->setObjectName("r16");
        r16->setGeometry(QRect(950, 600, 31, 31));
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
        r15 = new QPushButton(map_plain_widget);
        r15->setObjectName("r15");
        r15->setGeometry(QRect(1100, 530, 31, 31));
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
        r14 = new QPushButton(map_plain_widget);
        r14->setObjectName("r14");
        r14->setGeometry(QRect(940, 420, 31, 31));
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
        r7 = new QPushButton(map_plain_widget);
        r7->setObjectName("r7");
        r7->setGeometry(QRect(730, 370, 31, 31));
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
        r2 = new QPushButton(map_plain_widget);
        r2->setObjectName("r2");
        r2->setGeometry(QRect(340, 150, 31, 31));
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
        r3 = new QPushButton(map_plain_widget);
        r3->setObjectName("r3");
        r3->setGeometry(QRect(460, 240, 31, 31));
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
        r4 = new QPushButton(map_plain_widget);
        r4->setObjectName("r4");
        r4->setGeometry(QRect(550, 100, 31, 31));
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
        r5 = new QPushButton(map_plain_widget);
        r5->setObjectName("r5");
        r5->setGeometry(QRect(710, 140, 31, 31));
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
        r8 = new QPushButton(map_plain_widget);
        r8->setObjectName("r8");
        r8->setGeometry(QRect(810, 280, 31, 31));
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
        r9 = new QPushButton(map_plain_widget);
        r9->setObjectName("r9");
        r9->setGeometry(QRect(910, 130, 31, 31));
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
        r10 = new QPushButton(map_plain_widget);
        r10->setObjectName("r10");
        r10->setGeometry(QRect(980, 270, 31, 31));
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
        r11 = new QPushButton(map_plain_widget);
        r11->setObjectName("r11");
        r11->setGeometry(QRect(1070, 140, 31, 31));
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
        r12 = new QPushButton(map_plain_widget);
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
        r13 = new QPushButton(map_plain_widget);
        r13->setObjectName("r13");
        r13->setGeometry(QRect(1110, 410, 31, 31));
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
        actions = new QPushButton(map_plain_widget);
        actions->setObjectName("actions");
        actions->setGeometry(QRect(0, 710, 141, 91));
        QFont font;
        font.setFamilies({QString::fromUtf8("\351\273\221\344\275\223")});
        font.setPointSize(18);
        actions->setFont(font);
        reputation = new QProgressBar(map_plain_widget);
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
        reputation_value = new QLCDNumber(map_plain_widget);
        reputation_value->setObjectName("reputation_value");
        reputation_value->setGeometry(QRect(1150, 600, 51, 31));
        reputation_value->setFrameShape(QFrame::Shape::NoFrame);
        reputation_value->setFrameShadow(QFrame::Shadow::Raised);
        reputation_value->setSmallDecimalPoint(false);
        reputation_value->setDigitCount(2);
        reputation_value->setSegmentStyle(QLCDNumber::SegmentStyle::Outline);
        reputation_value->setProperty("intValue", QVariant(49));
        start_pause = new QPushButton(map_plain_widget);
        start_pause->setObjectName("start_pause");
        start_pause->setGeometry(QRect(1140, 70, 61, 31));
        start_pause->setStyleSheet(QString::fromUtf8(""));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/game_process/Resources/pictures/game_process/pause.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        start_pause->setIcon(icon1);
        month = new QLCDNumber(map_plain_widget);
        month->setObjectName("month");
        month->setGeometry(QRect(1140, 0, 61, 51));
        month->setFrameShape(QFrame::Shape::NoFrame);
        month->setFrameShadow(QFrame::Shadow::Raised);
        month->setSmallDecimalPoint(false);
        month->setDigitCount(2);
        month->setSegmentStyle(QLCDNumber::SegmentStyle::Outline);
        month->setProperty("value", QVariant(1.000000000000000));
        month->setProperty("intValue", QVariant(1));
        year = new QLCDNumber(map_plain_widget);
        year->setObjectName("year");
        year->setGeometry(QRect(1020, 0, 121, 51));
        year->setFrameShape(QFrame::Shape::NoFrame);
        year->setFrameShadow(QFrame::Shadow::Raised);
        year->setSmallDecimalPoint(false);
        year->setDigitCount(4);
        year->setSegmentStyle(QLCDNumber::SegmentStyle::Outline);
        year->setProperty("intValue", QVariant(2000));
        time = new QProgressBar(map_plain_widget);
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
        corruption = new QPushButton(map_plain_widget);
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
        inflation = new QPushButton(map_plain_widget);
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
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/game_process/Resources/pictures/game_process/inflation.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        inflation->setIcon(icon3);
        inflation->setIconSize(QSize(25, 25));
        inflation->setCheckable(false);
        support = new QPushButton(map_plain_widget);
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
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/game_process/Resources/pictures/game_process/support.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        support->setIcon(icon4);
        support->setIconSize(QSize(25, 25));
        support->setCheckable(false);
        icon_money = new QPushButton(map_plain_widget);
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
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/game_process/Resources/pictures/game_process/money.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        icon_money->setIcon(icon5);
        icon_money->setIconSize(QSize(25, 25));
        icon_money->setCheckable(false);
        money = new QLCDNumber(map_plain_widget);
        money->setObjectName("money");
        money->setGeometry(QRect(50, 680, 91, 31));
        money->setFrameShape(QFrame::Shape::NoFrame);
        money->setFrameShadow(QFrame::Shadow::Raised);
        money->setSmallDecimalPoint(false);
        money->setDigitCount(6);
        money->setSegmentStyle(QLCDNumber::SegmentStyle::Outline);
        money->setProperty("intValue", QVariant(0));
        support_value = new QProgressBar(map_plain_widget);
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
        corruption_value = new QProgressBar(map_plain_widget);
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
        inflation_value = new QProgressBar(map_plain_widget);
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
        menu_bar = new QPushButton(map_plain_widget);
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
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/game_process/Resources/pictures/game_process/menu_bar.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        menu_bar->setIcon(icon6);
        menu_bar->setIconSize(QSize(60, 60));
        menu_bar->setCheckable(false);
        speed_up = new QPushButton(map_plain_widget);
        speed_up->setObjectName("speed_up");
        speed_up->setGeometry(QRect(1080, 70, 61, 31));
        speed_up->setStyleSheet(QString::fromUtf8(""));
        QIcon icon7(QIcon::fromTheme(QIcon::ThemeIcon::MediaSeekForward));
        speed_up->setIcon(icon7);
        un1 = new army_button(map_plain_widget);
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
        QIcon icon8;
        icon8.addFile(QString::fromUtf8(":/army/Resources/pictures/army/un.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        un1->setIcon(icon8);
        un1->setIconSize(QSize(40, 40));
        un2 = new army_button(map_plain_widget);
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
        un2->setIcon(icon8);
        un2->setIconSize(QSize(40, 40));
        un3 = new army_button(map_plain_widget);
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
        un3->setIcon(icon8);
        un3->setIconSize(QSize(40, 40));
        un4 = new army_button(map_plain_widget);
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
        un4->setIcon(icon8);
        un4->setIconSize(QSize(40, 40));
        un5 = new army_button(map_plain_widget);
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
        un5->setIcon(icon8);
        un5->setIconSize(QSize(40, 40));
        na1 = new army_button(map_plain_widget);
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
        QIcon icon9;
        icon9.addFile(QString::fromUtf8(":/army/Resources/pictures/army/na.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        na1->setIcon(icon9);
        na1->setIconSize(QSize(40, 40));
        na2 = new army_button(map_plain_widget);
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
        na2->setIcon(icon9);
        na2->setIconSize(QSize(40, 40));
        na3 = new army_button(map_plain_widget);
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
        na3->setIcon(icon9);
        na3->setIconSize(QSize(40, 40));
        na4 = new army_button(map_plain_widget);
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
        na4->setIcon(icon9);
        na4->setIconSize(QSize(40, 40));
        region1 = new QLabel(map_plain_widget);
        region1->setObjectName("region1");
        region1->setGeometry(QRect(80, 40, 201, 151));
        region2 = new QLabel(map_plain_widget);
        region2->setObjectName("region2");
        region2->setGeometry(QRect(280, 50, 151, 181));
        region3 = new QLabel(map_plain_widget);
        region3->setObjectName("region3");
        region3->setGeometry(QRect(400, 180, 161, 171));
        region4 = new QLabel(map_plain_widget);
        region4->setObjectName("region4");
        region4->setGeometry(QRect(460, 30, 181, 141));
        region5 = new QLabel(map_plain_widget);
        region5->setObjectName("region5");
        region5->setGeometry(QRect(630, 80, 191, 121));
        region6 = new QLabel(map_plain_widget);
        region6->setObjectName("region6");
        region6->setGeometry(QRect(530, 290, 131, 171));
        region7 = new QLabel(map_plain_widget);
        region7->setObjectName("region7");
        region7->setGeometry(QRect(670, 310, 161, 141));
        region8 = new QLabel(map_plain_widget);
        region8->setObjectName("region8");
        region8->setGeometry(QRect(730, 230, 171, 111));
        region9 = new QLabel(map_plain_widget);
        region9->setObjectName("region9");
        region9->setGeometry(QRect(840, 70, 161, 141));
        region10 = new QLabel(map_plain_widget);
        region10->setObjectName("region10");
        region10->setGeometry(QRect(910, 210, 161, 161));
        region11 = new QLabel(map_plain_widget);
        region11->setObjectName("region11");
        region11->setGeometry(QRect(1010, 60, 161, 161));
        region12 = new QLabel(map_plain_widget);
        region12->setObjectName("region12");
        region12->setGeometry(QRect(1090, 230, 111, 151));
        region13 = new QLabel(map_plain_widget);
        region13->setObjectName("region13");
        region13->setGeometry(QRect(1050, 360, 151, 111));
        region14 = new QLabel(map_plain_widget);
        region14->setObjectName("region14");
        region14->setGeometry(QRect(850, 370, 201, 151));
        region15 = new QLabel(map_plain_widget);
        region15->setObjectName("region15");
        region15->setGeometry(QRect(1040, 490, 161, 121));
        region16 = new QLabel(map_plain_widget);
        region16->setObjectName("region16");
        region16->setGeometry(QRect(850, 570, 231, 121));
        region17 = new QLabel(map_plain_widget);
        region17->setObjectName("region17");
        region17->setGeometry(QRect(620, 490, 221, 181));
        region18 = new QLabel(map_plain_widget);
        region18->setObjectName("region18");
        region18->setGeometry(QRect(370, 420, 271, 141));
        region19 = new QLabel(map_plain_widget);
        region19->setObjectName("region19");
        region19->setGeometry(QRect(320, 560, 261, 141));
        region20 = new QLabel(map_plain_widget);
        region20->setObjectName("region20");
        region20->setGeometry(QRect(160, 490, 181, 181));
        region21 = new QLabel(map_plain_widget);
        region21->setObjectName("region21");
        region21->setGeometry(QRect(270, 280, 141, 181));
        region22 = new QLabel(map_plain_widget);
        region22->setObjectName("region22");
        region22->setGeometry(QRect(80, 350, 191, 151));
        region23 = new QLabel(map_plain_widget);
        region23->setObjectName("region23");
        region23->setGeometry(QRect(0, 480, 131, 191));
        region24 = new QLabel(map_plain_widget);
        region24->setObjectName("region24");
        region24->setGeometry(QRect(0, 270, 101, 171));
        region25 = new QLabel(map_plain_widget);
        region25->setObjectName("region25");
        region25->setGeometry(QRect(20, 200, 261, 101));
        un1_pro = new QProgressBar(map_plain_widget);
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
        un2_pro = new QProgressBar(map_plain_widget);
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
        un3_pro = new QProgressBar(map_plain_widget);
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
        un4_pro = new QProgressBar(map_plain_widget);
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
        un5_pro = new QProgressBar(map_plain_widget);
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
        na1_pro = new QProgressBar(map_plain_widget);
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
        na2_pro = new QProgressBar(map_plain_widget);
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
        na3_pro = new QProgressBar(map_plain_widget);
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
        na4_pro = new QProgressBar(map_plain_widget);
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
        rebel1 = new QPushButton(map_plain_widget);
        rebel1->setObjectName("rebel1");
        rebel1->setGeometry(QRect(180, 90, 31, 31));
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
        QIcon icon10;
        icon10.addFile(QString::fromUtf8(":/game_process/Resources/pictures/game_process/rebel.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        rebel1->setIcon(icon10);
        rebel1->setIconSize(QSize(30, 30));
        rebel1->setCheckable(false);
        rebel2 = new QPushButton(map_plain_widget);
        rebel2->setObjectName("rebel2");
        rebel2->setGeometry(QRect(340, 120, 31, 31));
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
        rebel2->setIcon(icon10);
        rebel2->setIconSize(QSize(30, 30));
        rebel2->setCheckable(false);
        rebel3 = new QPushButton(map_plain_widget);
        rebel3->setObjectName("rebel3");
        rebel3->setGeometry(QRect(460, 210, 31, 31));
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
        rebel3->setIcon(icon10);
        rebel3->setIconSize(QSize(30, 30));
        rebel3->setCheckable(false);
        rebel4 = new QPushButton(map_plain_widget);
        rebel4->setObjectName("rebel4");
        rebel4->setGeometry(QRect(550, 70, 31, 31));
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
        rebel4->setIcon(icon10);
        rebel4->setIconSize(QSize(30, 30));
        rebel4->setCheckable(false);
        rebel5 = new QPushButton(map_plain_widget);
        rebel5->setObjectName("rebel5");
        rebel5->setGeometry(QRect(710, 110, 31, 31));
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
        rebel5->setIcon(icon10);
        rebel5->setIconSize(QSize(30, 30));
        rebel5->setCheckable(false);
        rebel6 = new QPushButton(map_plain_widget);
        rebel6->setObjectName("rebel6");
        rebel6->setGeometry(QRect(590, 340, 31, 31));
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
        rebel6->setIcon(icon10);
        rebel6->setIconSize(QSize(30, 30));
        rebel6->setCheckable(false);
        rebel7 = new QPushButton(map_plain_widget);
        rebel7->setObjectName("rebel7");
        rebel7->setGeometry(QRect(730, 340, 31, 31));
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
        rebel7->setIcon(icon10);
        rebel7->setIconSize(QSize(30, 30));
        rebel7->setCheckable(false);
        rebel8 = new QPushButton(map_plain_widget);
        rebel8->setObjectName("rebel8");
        rebel8->setGeometry(QRect(810, 250, 31, 31));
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
        rebel8->setIcon(icon10);
        rebel8->setIconSize(QSize(30, 30));
        rebel8->setCheckable(false);
        rebel9 = new QPushButton(map_plain_widget);
        rebel9->setObjectName("rebel9");
        rebel9->setGeometry(QRect(910, 90, 31, 31));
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
        rebel9->setIcon(icon10);
        rebel9->setIconSize(QSize(30, 30));
        rebel9->setCheckable(false);
        rebel11 = new QPushButton(map_plain_widget);
        rebel11->setObjectName("rebel11");
        rebel11->setGeometry(QRect(1070, 110, 31, 31));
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
        rebel11->setIcon(icon10);
        rebel11->setIconSize(QSize(30, 30));
        rebel11->setCheckable(false);
        rebel10 = new QPushButton(map_plain_widget);
        rebel10->setObjectName("rebel10");
        rebel10->setGeometry(QRect(980, 240, 31, 31));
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
        rebel10->setIcon(icon10);
        rebel10->setIconSize(QSize(30, 30));
        rebel10->setCheckable(false);
        rebel12 = new QPushButton(map_plain_widget);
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
        rebel12->setIcon(icon10);
        rebel12->setIconSize(QSize(30, 30));
        rebel12->setCheckable(false);
        rebel13 = new QPushButton(map_plain_widget);
        rebel13->setObjectName("rebel13");
        rebel13->setGeometry(QRect(1110, 380, 31, 31));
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
        rebel13->setIcon(icon10);
        rebel13->setIconSize(QSize(30, 30));
        rebel13->setCheckable(false);
        rebel14 = new QPushButton(map_plain_widget);
        rebel14->setObjectName("rebel14");
        rebel14->setGeometry(QRect(940, 390, 31, 31));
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
        rebel14->setIcon(icon10);
        rebel14->setIconSize(QSize(30, 30));
        rebel14->setCheckable(false);
        rebel15 = new QPushButton(map_plain_widget);
        rebel15->setObjectName("rebel15");
        rebel15->setGeometry(QRect(1100, 500, 31, 31));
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
        rebel15->setIcon(icon10);
        rebel15->setIconSize(QSize(30, 30));
        rebel15->setCheckable(false);
        rebel16 = new QPushButton(map_plain_widget);
        rebel16->setObjectName("rebel16");
        rebel16->setGeometry(QRect(950, 570, 31, 31));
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
        rebel16->setIcon(icon10);
        rebel16->setIconSize(QSize(30, 30));
        rebel16->setCheckable(false);
        rebel17 = new QPushButton(map_plain_widget);
        rebel17->setObjectName("rebel17");
        rebel17->setGeometry(QRect(730, 510, 31, 31));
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
        rebel17->setIcon(icon10);
        rebel17->setIconSize(QSize(30, 30));
        rebel17->setCheckable(false);
        rebel19 = new QPushButton(map_plain_widget);
        rebel19->setObjectName("rebel19");
        rebel19->setGeometry(QRect(430, 570, 31, 31));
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
        rebel19->setIcon(icon10);
        rebel19->setIconSize(QSize(30, 30));
        rebel19->setCheckable(false);
        rebel18 = new QPushButton(map_plain_widget);
        rebel18->setObjectName("rebel18");
        rebel18->setGeometry(QRect(470, 440, 31, 31));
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
        rebel18->setIcon(icon10);
        rebel18->setIconSize(QSize(30, 30));
        rebel18->setCheckable(false);
        rebel20 = new QPushButton(map_plain_widget);
        rebel20->setObjectName("rebel20");
        rebel20->setGeometry(QRect(230, 530, 31, 31));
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
        rebel20->setIcon(icon10);
        rebel20->setIconSize(QSize(30, 30));
        rebel20->setCheckable(false);
        rebel21 = new QPushButton(map_plain_widget);
        rebel21->setObjectName("rebel21");
        rebel21->setGeometry(QRect(330, 320, 31, 31));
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
        rebel21->setIcon(icon10);
        rebel21->setIconSize(QSize(30, 30));
        rebel21->setCheckable(false);
        rebel22 = new QPushButton(map_plain_widget);
        rebel22->setObjectName("rebel22");
        rebel22->setGeometry(QRect(160, 380, 31, 31));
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
        rebel22->setIcon(icon10);
        rebel22->setIconSize(QSize(30, 30));
        rebel22->setCheckable(false);
        rebel23 = new QPushButton(map_plain_widget);
        rebel23->setObjectName("rebel23");
        rebel23->setGeometry(QRect(20, 510, 31, 31));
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
        rebel23->setIcon(icon10);
        rebel23->setIconSize(QSize(30, 30));
        rebel23->setCheckable(false);
        rebel24 = new QPushButton(map_plain_widget);
        rebel24->setObjectName("rebel24");
        rebel24->setGeometry(QRect(30, 290, 31, 31));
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
        rebel24->setIcon(icon10);
        rebel24->setIconSize(QSize(30, 30));
        rebel24->setCheckable(false);
        rebel25 = new QPushButton(map_plain_widget);
        rebel25->setObjectName("rebel25");
        rebel25->setGeometry(QRect(130, 220, 31, 31));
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
        rebel25->setIcon(icon10);
        rebel25->setIconSize(QSize(30, 30));
        rebel25->setCheckable(false);
        fort_btn = new army_button(map_plain_widget);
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
        QIcon icon11;
        icon11.addFile(QString::fromUtf8(":/item_military/Resources/pictures/item_military/fort.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        fort_btn->setIcon(icon11);
        fort_btn->setIconSize(QSize(40, 40));
        drone_btn = new army_button(map_plain_widget);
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
        QIcon icon12;
        icon12.addFile(QString::fromUtf8(":/item_military/Resources/pictures/item_military/drone.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        drone_btn->setIcon(icon12);
        drone_btn->setIconSize(QSize(40, 40));
        air_raid_btn = new army_button(map_plain_widget);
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
        QIcon icon13;
        icon13.addFile(QString::fromUtf8(":/item_military/Resources/pictures/item_military/air_raid.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        air_raid_btn->setIcon(icon13);
        air_raid_btn->setIconSize(QSize(35, 35));
        fort_pro = new QProgressBar(map_plain_widget);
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
        drone_pro = new QProgressBar(map_plain_widget);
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
        air_raid_pro = new QProgressBar(map_plain_widget);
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
        fort1 = new QPushButton(map_plain_widget);
        fort1->setObjectName("fort1");
        fort1->setGeometry(QRect(220, 120, 30, 30));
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
        fort1->setIcon(icon11);
        fort1->setIconSize(QSize(25, 25));
        fort2 = new QPushButton(map_plain_widget);
        fort2->setObjectName("fort2");
        fort2->setGeometry(QRect(380, 150, 30, 30));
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
        fort2->setIcon(icon11);
        fort2->setIconSize(QSize(25, 25));
        fort3 = new QPushButton(map_plain_widget);
        fort3->setObjectName("fort3");
        fort3->setGeometry(QRect(500, 240, 30, 30));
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
        fort3->setIcon(icon11);
        fort3->setIconSize(QSize(25, 25));
        fort4 = new QPushButton(map_plain_widget);
        fort4->setObjectName("fort4");
        fort4->setGeometry(QRect(590, 100, 30, 30));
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
        fort4->setIcon(icon11);
        fort4->setIconSize(QSize(25, 25));
        fort5 = new QPushButton(map_plain_widget);
        fort5->setObjectName("fort5");
        fort5->setGeometry(QRect(750, 140, 30, 30));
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
        fort5->setIcon(icon11);
        fort5->setIconSize(QSize(25, 25));
        fort6 = new QPushButton(map_plain_widget);
        fort6->setObjectName("fort6");
        fort6->setGeometry(QRect(630, 370, 30, 30));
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
        fort6->setIcon(icon11);
        fort6->setIconSize(QSize(25, 25));
        fort7 = new QPushButton(map_plain_widget);
        fort7->setObjectName("fort7");
        fort7->setGeometry(QRect(770, 370, 30, 30));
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
        fort7->setIcon(icon11);
        fort7->setIconSize(QSize(25, 25));
        fort8 = new QPushButton(map_plain_widget);
        fort8->setObjectName("fort8");
        fort8->setGeometry(QRect(850, 280, 30, 30));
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
        fort8->setIcon(icon11);
        fort8->setIconSize(QSize(25, 25));
        fort9 = new QPushButton(map_plain_widget);
        fort9->setObjectName("fort9");
        fort9->setGeometry(QRect(950, 130, 30, 30));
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
        fort9->setIcon(icon11);
        fort9->setIconSize(QSize(25, 25));
        fort10 = new QPushButton(map_plain_widget);
        fort10->setObjectName("fort10");
        fort10->setGeometry(QRect(1020, 270, 30, 30));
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
        fort10->setIcon(icon11);
        fort10->setIconSize(QSize(25, 25));
        fort11 = new QPushButton(map_plain_widget);
        fort11->setObjectName("fort11");
        fort11->setGeometry(QRect(1110, 140, 30, 30));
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
        fort11->setIcon(icon11);
        fort11->setIconSize(QSize(25, 25));
        fort12 = new QPushButton(map_plain_widget);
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
        fort12->setIcon(icon11);
        fort12->setIconSize(QSize(25, 25));
        fort13 = new QPushButton(map_plain_widget);
        fort13->setObjectName("fort13");
        fort13->setGeometry(QRect(1150, 410, 30, 30));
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
        fort13->setIcon(icon11);
        fort13->setIconSize(QSize(25, 25));
        fort14 = new QPushButton(map_plain_widget);
        fort14->setObjectName("fort14");
        fort14->setGeometry(QRect(980, 420, 30, 30));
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
        fort14->setIcon(icon11);
        fort14->setIconSize(QSize(25, 25));
        fort15 = new QPushButton(map_plain_widget);
        fort15->setObjectName("fort15");
        fort15->setGeometry(QRect(1140, 530, 30, 30));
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
        fort15->setIcon(icon11);
        fort15->setIconSize(QSize(25, 25));
        fort16 = new QPushButton(map_plain_widget);
        fort16->setObjectName("fort16");
        fort16->setGeometry(QRect(990, 600, 30, 30));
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
        fort16->setIcon(icon11);
        fort16->setIconSize(QSize(25, 25));
        fort17 = new QPushButton(map_plain_widget);
        fort17->setObjectName("fort17");
        fort17->setGeometry(QRect(770, 540, 30, 30));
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
        fort17->setIcon(icon11);
        fort17->setIconSize(QSize(25, 25));
        fort18 = new QPushButton(map_plain_widget);
        fort18->setObjectName("fort18");
        fort18->setGeometry(QRect(510, 470, 30, 30));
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
        fort18->setIcon(icon11);
        fort18->setIconSize(QSize(25, 25));
        fort19 = new QPushButton(map_plain_widget);
        fort19->setObjectName("fort19");
        fort19->setGeometry(QRect(470, 600, 30, 30));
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
        fort19->setIcon(icon11);
        fort19->setIconSize(QSize(25, 25));
        fort20 = new QPushButton(map_plain_widget);
        fort20->setObjectName("fort20");
        fort20->setGeometry(QRect(270, 560, 30, 30));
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
        fort20->setIcon(icon11);
        fort20->setIconSize(QSize(25, 25));
        fort21 = new QPushButton(map_plain_widget);
        fort21->setObjectName("fort21");
        fort21->setGeometry(QRect(370, 350, 30, 30));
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
        fort21->setIcon(icon11);
        fort21->setIconSize(QSize(25, 25));
        fort22 = new QPushButton(map_plain_widget);
        fort22->setObjectName("fort22");
        fort22->setGeometry(QRect(200, 410, 30, 30));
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
        fort22->setIcon(icon11);
        fort22->setIconSize(QSize(25, 25));
        fort23 = new QPushButton(map_plain_widget);
        fort23->setObjectName("fort23");
        fort23->setGeometry(QRect(60, 540, 30, 30));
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
        fort23->setIcon(icon11);
        fort23->setIconSize(QSize(25, 25));
        fort24 = new QPushButton(map_plain_widget);
        fort24->setObjectName("fort24");
        fort24->setGeometry(QRect(70, 320, 30, 30));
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
        fort24->setIcon(icon11);
        fort24->setIconSize(QSize(25, 25));
        fort25 = new QPushButton(map_plain_widget);
        fort25->setObjectName("fort25");
        fort25->setGeometry(QRect(170, 250, 30, 30));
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
        fort25->setIcon(icon11);
        fort25->setIconSize(QSize(25, 25));
        back_to_main = new QPushButton(map_plain_widget);
        back_to_main->setObjectName("back_to_main");
        back_to_main->setGeometry(QRect(70, 0, 16, 16));
        peace_pro = new QProgressBar(map_plain_widget);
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
        button_peace = new QPushButton(map_plain_widget);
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
        QIcon icon14;
        icon14.addFile(QString::fromUtf8(":/game_process/Resources/pictures/game_process/peace.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        button_peace->setIcon(icon14);
        button_peace->setIconSize(QSize(30, 30));
        button_peace->setCheckable(false);
        background->raise();
        region1->raise();
        actions->raise();
        reputation->raise();
        month->raise();
        year->raise();
        corruption->raise();
        inflation->raise();
        support->raise();
        icon_money->raise();
        money->raise();
        support_value->raise();
        corruption_value->raise();
        inflation_value->raise();
        menu_bar->raise();
        region2->raise();
        region3->raise();
        region4->raise();
        region5->raise();
        region6->raise();
        region7->raise();
        region8->raise();
        region9->raise();
        region10->raise();
        region11->raise();
        time->raise();
        speed_up->raise();
        start_pause->raise();
        region12->raise();
        region13->raise();
        region14->raise();
        region15->raise();
        reputation_value->raise();
        region16->raise();
        region17->raise();
        region18->raise();
        region19->raise();
        region20->raise();
        region21->raise();
        region22->raise();
        region23->raise();
        region24->raise();
        region25->raise();
        r13->raise();
        r20->raise();
        r7->raise();
        r6->raise();
        r24->raise();
        r11->raise();
        r17->raise();
        r8->raise();
        r12->raise();
        r18->raise();
        r21->raise();
        r15->raise();
        r14->raise();
        r23->raise();
        r5->raise();
        r3->raise();
        r10->raise();
        r4->raise();
        r2->raise();
        r1->raise();
        r9->raise();
        r16->raise();
        r22->raise();
        r19->raise();
        r25->raise();
        na4->raise();
        un1->raise();
        na3->raise();
        un3->raise();
        na1->raise();
        un2->raise();
        na2->raise();
        un4->raise();
        un5->raise();
        un1_pro->raise();
        un2_pro->raise();
        un3_pro->raise();
        un4_pro->raise();
        un5_pro->raise();
        na1_pro->raise();
        na2_pro->raise();
        na3_pro->raise();
        na4_pro->raise();
        rebel1->raise();
        rebel2->raise();
        rebel3->raise();
        rebel4->raise();
        rebel5->raise();
        rebel6->raise();
        rebel7->raise();
        rebel8->raise();
        rebel9->raise();
        rebel11->raise();
        rebel10->raise();
        rebel12->raise();
        rebel13->raise();
        rebel14->raise();
        rebel15->raise();
        rebel16->raise();
        rebel17->raise();
        rebel19->raise();
        rebel18->raise();
        rebel20->raise();
        rebel21->raise();
        rebel22->raise();
        rebel23->raise();
        rebel24->raise();
        rebel25->raise();
        fort_btn->raise();
        drone_btn->raise();
        air_raid_btn->raise();
        fort_pro->raise();
        drone_pro->raise();
        air_raid_pro->raise();
        fort1->raise();
        fort2->raise();
        fort3->raise();
        fort4->raise();
        fort5->raise();
        fort6->raise();
        fort7->raise();
        fort8->raise();
        fort9->raise();
        fort10->raise();
        fort11->raise();
        fort12->raise();
        fort13->raise();
        fort14->raise();
        fort15->raise();
        fort16->raise();
        fort17->raise();
        fort18->raise();
        fort19->raise();
        fort20->raise();
        fort21->raise();
        fort22->raise();
        fort23->raise();
        fort24->raise();
        fort25->raise();
        back_to_main->raise();
        peace_pro->raise();
        button_peace->raise();

        retranslateUi(map_plain_widget);

        QMetaObject::connectSlotsByName(map_plain_widget);
    } // setupUi

    void retranslateUi(QWidget *map_plain_widget)
    {
        map_plain_widget->setWindowTitle(QCoreApplication::translate("map_plain_widget", "Form", nullptr));
        background->setText(QString());
        r24->setText(QString());
        r23->setText(QString());
        r20->setText(QString());
        r1->setText(QString());
        r17->setText(QString());
        r6->setText(QString());
        r22->setText(QString());
        r25->setText(QString());
        r21->setText(QString());
        r18->setText(QString());
        r19->setText(QString());
        r16->setText(QString());
        r15->setText(QString());
        r14->setText(QString());
        r7->setText(QString());
        r2->setText(QString());
        r3->setText(QString());
        r4->setText(QString());
        r5->setText(QString());
        r8->setText(QString());
        r9->setText(QString());
        r10->setText(QString());
        r11->setText(QString());
        r12->setText(QString());
        r13->setText(QString());
        actions->setText(QCoreApplication::translate("map_plain_widget", "\350\241\214  \345\212\250", nullptr));
        start_pause->setText(QString());
        corruption->setText(QString());
        inflation->setText(QString());
        support->setText(QString());
        icon_money->setText(QString());
        menu_bar->setText(QString());
        speed_up->setText(QString());
        un1->setText(QString());
        un2->setText(QString());
        un3->setText(QString());
        un4->setText(QString());
        un5->setText(QString());
        na1->setText(QString());
        na2->setText(QString());
        na3->setText(QString());
        na4->setText(QString());
        region1->setText(QString());
        region2->setText(QString());
        region3->setText(QString());
        region4->setText(QString());
        region5->setText(QString());
        region6->setText(QString());
        region7->setText(QString());
        region8->setText(QString());
        region9->setText(QString());
        region10->setText(QString());
        region11->setText(QString());
        region12->setText(QString());
        region13->setText(QString());
        region14->setText(QString());
        region15->setText(QString());
        region16->setText(QString());
        region17->setText(QString());
        region18->setText(QString());
        region19->setText(QString());
        region20->setText(QString());
        region21->setText(QString());
        region22->setText(QString());
        region23->setText(QString());
        region24->setText(QString());
        region25->setText(QString());
        rebel1->setText(QString());
        rebel2->setText(QString());
        rebel3->setText(QString());
        rebel4->setText(QString());
        rebel5->setText(QString());
        rebel6->setText(QString());
        rebel7->setText(QString());
        rebel8->setText(QString());
        rebel9->setText(QString());
        rebel11->setText(QString());
        rebel10->setText(QString());
        rebel12->setText(QString());
        rebel13->setText(QString());
        rebel14->setText(QString());
        rebel15->setText(QString());
        rebel16->setText(QString());
        rebel17->setText(QString());
        rebel19->setText(QString());
        rebel18->setText(QString());
        rebel20->setText(QString());
        rebel21->setText(QString());
        rebel22->setText(QString());
        rebel23->setText(QString());
        rebel24->setText(QString());
        rebel25->setText(QString());
        fort_btn->setText(QString());
        drone_btn->setText(QString());
        air_raid_btn->setText(QString());
        fort1->setText(QString());
        fort2->setText(QString());
        fort3->setText(QString());
        fort4->setText(QString());
        fort5->setText(QString());
        fort6->setText(QString());
        fort7->setText(QString());
        fort8->setText(QString());
        fort9->setText(QString());
        fort10->setText(QString());
        fort11->setText(QString());
        fort12->setText(QString());
        fort13->setText(QString());
        fort14->setText(QString());
        fort15->setText(QString());
        fort16->setText(QString());
        fort17->setText(QString());
        fort18->setText(QString());
        fort19->setText(QString());
        fort20->setText(QString());
        fort21->setText(QString());
        fort22->setText(QString());
        fort23->setText(QString());
        fort24->setText(QString());
        fort25->setText(QString());
        back_to_main->setText(QString());
        button_peace->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class map_plain_widget: public Ui_map_plain_widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAP_PLAIN_WIDGET_H
