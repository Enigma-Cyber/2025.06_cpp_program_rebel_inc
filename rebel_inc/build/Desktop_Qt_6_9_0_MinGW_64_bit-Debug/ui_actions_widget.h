/********************************************************************************
** Form generated from reading UI file 'actions_widget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ACTIONS_WIDGET_H
#define UI_ACTIONS_WIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLCDNumber>
#include <QtWidgets/QLabel>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_actions_widget
{
public:
    QTabWidget *tabWidget;
    QWidget *civilian;
    QPushButton *s1;
    QPushButton *s7;
    QPushButton *s2;
    QPushButton *s11;
    QPushButton *s3;
    QPushButton *s4;
    QPushButton *s5;
    QPushButton *s6;
    QPushButton *s8;
    QPushButton *s9;
    QPushButton *s10;
    QPushButton *s12;
    QPushButton *s13;
    QPushButton *s14;
    QPushButton *d1;
    QPushButton *d2;
    QPushButton *d3;
    QPushButton *d5;
    QPushButton *d6;
    QPushButton *d7;
    QPushButton *d4;
    QPushButton *i1;
    QPushButton *i2;
    QPushButton *i4;
    QPushButton *i6;
    QPushButton *i3;
    QPushButton *i5;
    QPushButton *i7;
    QWidget *tab_3;
    QPushButton *g1;
    QPushButton *g2;
    QPushButton *g3;
    QPushButton *g4;
    QPushButton *g5;
    QPushButton *g6;
    QPushButton *g7;
    QPushButton *g8;
    QPushButton *g9;
    QPushButton *g10;
    QPushButton *g11;
    QPushButton *g12;
    QPushButton *g14;
    QPushButton *g13;
    QPushButton *g15;
    QPushButton *g16;
    QPushButton *g17;
    QPushButton *g18;
    QWidget *tab_4;
    QPushButton *m1;
    QPushButton *m2;
    QPushButton *m3;
    QPushButton *m4;
    QPushButton *m5;
    QPushButton *m6;
    QPushButton *m7;
    QPushButton *m8;
    QPushButton *m9;
    QPushButton *m10;
    QPushButton *m11;
    QPushButton *m12;
    QPushButton *m13;
    QPushButton *m14;
    QPushButton *m15;
    QPushButton *m17;
    QPushButton *m16;
    QPushButton *m18;
    QPushButton *m19;
    QPushButton *m20;
    QPushButton *purchase;
    QLCDNumber *price;
    QLabel *dollar;
    QTextBrowser *description;
    QTextBrowser *name;
    QLCDNumber *money;
    QLabel *dollar_2;
    QProgressBar *support_value;
    QPushButton *inflation;
    QPushButton *corruption;
    QPushButton *support;
    QProgressBar *inflation_value;
    QProgressBar *corruption_value;
    QLCDNumber *support_num;
    QLCDNumber *corruption_num;
    QLCDNumber *inflation_num;
    QPushButton *restore;

    void setupUi(QWidget *actions_widget)
    {
        if (actions_widget->objectName().isEmpty())
            actions_widget->setObjectName("actions_widget");
        actions_widget->resize(900, 600);
        tabWidget = new QTabWidget(actions_widget);
        tabWidget->setObjectName("tabWidget");
        tabWidget->setGeometry(QRect(0, 0, 701, 511));
        QFont font;
        font.setPointSize(20);
        tabWidget->setFont(font);
        tabWidget->setStyleSheet(QString::fromUtf8("QTabBar::tab {\n"
"            height: 40px;\n"
"            min-width: 100px;\n"
"            padding: 5px 10px;\n"
"            margin-right: 2px;\n"
"            background-color: #f0f0f0;\n"
"            border: 1px solid #ccc;\n"
"            border-bottom: none;\n"
"            border-top-left-radius: 4px;\n"
"            border-top-right-radius: 4px;\n"
"        }\n"
"        \n"
"        QTabBar::tab:selected {\n"
"            background-color: #ffffff;\n"
"            color: #333;\n"
"            font-weight: bold;\n"
"        }\n"
"        \n"
"        QTabBar::tab:hover:!selected {\n"
"            background-color: #e0e0e0;\n"
"        }"));
        tabWidget->setTabPosition(QTabWidget::TabPosition::North);
        tabWidget->setTabShape(QTabWidget::TabShape::Rounded);
        tabWidget->setIconSize(QSize(50, 50));
        civilian = new QWidget();
        civilian->setObjectName("civilian");
        s1 = new QPushButton(civilian);
        s1->setObjectName("s1");
        s1->setGeometry(QRect(230, 190, 50, 50));
        s1->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        s1->setIconSize(QSize(40, 40));
        s1->setAutoDefault(false);
        s1->setFlat(false);
        s7 = new QPushButton(civilian);
        s7->setObjectName("s7");
        s7->setGeometry(QRect(290, 130, 50, 50));
        s7->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        s7->setIconSize(QSize(40, 40));
        s2 = new QPushButton(civilian);
        s2->setObjectName("s2");
        s2->setGeometry(QRect(170, 130, 50, 50));
        s2->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        s2->setIconSize(QSize(40, 40));
        s11 = new QPushButton(civilian);
        s11->setObjectName("s11");
        s11->setGeometry(QRect(290, 250, 50, 50));
        s11->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        s11->setIconSize(QSize(40, 40));
        s3 = new QPushButton(civilian);
        s3->setObjectName("s3");
        s3->setGeometry(QRect(110, 70, 50, 50));
        s3->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        s3->setIconSize(QSize(40, 40));
        s4 = new QPushButton(civilian);
        s4->setObjectName("s4");
        s4->setGeometry(QRect(110, 10, 50, 50));
        s4->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        s4->setIconSize(QSize(40, 40));
        s5 = new QPushButton(civilian);
        s5->setObjectName("s5");
        s5->setGeometry(QRect(50, 10, 50, 50));
        s5->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        s5->setIconSize(QSize(40, 40));
        s6 = new QPushButton(civilian);
        s6->setObjectName("s6");
        s6->setGeometry(QRect(50, 70, 50, 50));
        s6->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        s6->setIconSize(QSize(40, 40));
        s8 = new QPushButton(civilian);
        s8->setObjectName("s8");
        s8->setGeometry(QRect(290, 70, 50, 50));
        s8->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        s8->setIconSize(QSize(40, 40));
        s9 = new QPushButton(civilian);
        s9->setObjectName("s9");
        s9->setGeometry(QRect(350, 70, 50, 50));
        s9->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        s9->setIconSize(QSize(40, 40));
        s10 = new QPushButton(civilian);
        s10->setObjectName("s10");
        s10->setGeometry(QRect(410, 20, 50, 50));
        s10->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        s10->setIconSize(QSize(40, 40));
        s12 = new QPushButton(civilian);
        s12->setObjectName("s12");
        s12->setGeometry(QRect(350, 250, 50, 50));
        s12->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        s12->setIconSize(QSize(40, 40));
        s13 = new QPushButton(civilian);
        s13->setObjectName("s13");
        s13->setGeometry(QRect(350, 310, 50, 50));
        s13->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        s13->setIconSize(QSize(40, 40));
        s14 = new QPushButton(civilian);
        s14->setObjectName("s14");
        s14->setGeometry(QRect(350, 380, 50, 50));
        s14->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        s14->setIconSize(QSize(40, 40));
        d1 = new QPushButton(civilian);
        d1->setObjectName("d1");
        d1->setGeometry(QRect(110, 330, 50, 50));
        d1->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        d1->setIconSize(QSize(40, 40));
        d2 = new QPushButton(civilian);
        d2->setObjectName("d2");
        d2->setGeometry(QRect(160, 270, 50, 50));
        d2->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        d2->setIconSize(QSize(40, 40));
        d3 = new QPushButton(civilian);
        d3->setObjectName("d3");
        d3->setGeometry(QRect(160, 390, 50, 50));
        d3->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        d3->setIconSize(QSize(40, 40));
        d5 = new QPushButton(civilian);
        d5->setObjectName("d5");
        d5->setGeometry(QRect(60, 390, 50, 50));
        d5->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        d5->setIconSize(QSize(40, 40));
        d6 = new QPushButton(civilian);
        d6->setObjectName("d6");
        d6->setGeometry(QRect(60, 270, 50, 50));
        d6->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        d6->setIconSize(QSize(40, 40));
        d7 = new QPushButton(civilian);
        d7->setObjectName("d7");
        d7->setGeometry(QRect(10, 330, 50, 50));
        d7->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        d7->setIconSize(QSize(40, 40));
        d4 = new QPushButton(civilian);
        d4->setObjectName("d4");
        d4->setGeometry(QRect(210, 330, 50, 50));
        d4->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        d4->setIconSize(QSize(40, 40));
        i1 = new QPushButton(civilian);
        i1->setObjectName("i1");
        i1->setGeometry(QRect(540, 190, 50, 50));
        i1->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        i1->setIconSize(QSize(40, 40));
        i2 = new QPushButton(civilian);
        i2->setObjectName("i2");
        i2->setGeometry(QRect(540, 110, 50, 50));
        i2->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        i2->setIconSize(QSize(40, 40));
        i4 = new QPushButton(civilian);
        i4->setObjectName("i4");
        i4->setGeometry(QRect(480, 260, 50, 50));
        i4->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        i4->setIconSize(QSize(40, 40));
        i6 = new QPushButton(civilian);
        i6->setObjectName("i6");
        i6->setGeometry(QRect(610, 260, 50, 50));
        i6->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        i6->setIconSize(QSize(40, 40));
        i3 = new QPushButton(civilian);
        i3->setObjectName("i3");
        i3->setGeometry(QRect(540, 30, 50, 50));
        i3->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        i3->setIconSize(QSize(40, 40));
        i5 = new QPushButton(civilian);
        i5->setObjectName("i5");
        i5->setGeometry(QRect(480, 340, 50, 50));
        i5->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        i5->setIconSize(QSize(40, 40));
        i7 = new QPushButton(civilian);
        i7->setObjectName("i7");
        i7->setGeometry(QRect(610, 340, 50, 50));
        i7->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        i7->setIconSize(QSize(40, 40));
        tabWidget->addTab(civilian, QString());
        tab_3 = new QWidget();
        tab_3->setObjectName("tab_3");
        g1 = new QPushButton(tab_3);
        g1->setObjectName("g1");
        g1->setGeometry(QRect(40, 360, 50, 50));
        g1->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        g1->setIconSize(QSize(40, 40));
        g1->setAutoDefault(false);
        g1->setFlat(false);
        g2 = new QPushButton(tab_3);
        g2->setObjectName("g2");
        g2->setGeometry(QRect(90, 310, 50, 50));
        g2->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        g2->setIconSize(QSize(40, 40));
        g2->setAutoDefault(false);
        g2->setFlat(false);
        g3 = new QPushButton(tab_3);
        g3->setObjectName("g3");
        g3->setGeometry(QRect(140, 260, 50, 50));
        g3->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        g3->setIconSize(QSize(40, 40));
        g3->setAutoDefault(false);
        g3->setFlat(false);
        g4 = new QPushButton(tab_3);
        g4->setObjectName("g4");
        g4->setGeometry(QRect(190, 210, 50, 50));
        g4->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        g4->setIconSize(QSize(40, 40));
        g4->setAutoDefault(false);
        g4->setFlat(false);
        g5 = new QPushButton(tab_3);
        g5->setObjectName("g5");
        g5->setGeometry(QRect(160, 330, 50, 50));
        g5->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        g5->setIconSize(QSize(40, 40));
        g5->setAutoDefault(false);
        g5->setFlat(false);
        g6 = new QPushButton(tab_3);
        g6->setObjectName("g6");
        g6->setGeometry(QRect(210, 280, 50, 50));
        g6->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        g6->setIconSize(QSize(40, 40));
        g6->setAutoDefault(false);
        g6->setFlat(false);
        g7 = new QPushButton(tab_3);
        g7->setObjectName("g7");
        g7->setGeometry(QRect(100, 30, 50, 50));
        g7->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        g7->setIconSize(QSize(40, 40));
        g7->setAutoDefault(false);
        g7->setFlat(false);
        g8 = new QPushButton(tab_3);
        g8->setObjectName("g8");
        g8->setGeometry(QRect(100, 100, 50, 50));
        g8->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        g8->setIconSize(QSize(40, 40));
        g8->setAutoDefault(false);
        g8->setFlat(false);
        g9 = new QPushButton(tab_3);
        g9->setObjectName("g9");
        g9->setGeometry(QRect(340, 30, 50, 50));
        g9->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        g9->setIconSize(QSize(40, 40));
        g9->setAutoDefault(false);
        g9->setFlat(false);
        g10 = new QPushButton(tab_3);
        g10->setObjectName("g10");
        g10->setGeometry(QRect(340, 100, 50, 50));
        g10->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        g10->setIconSize(QSize(40, 40));
        g10->setAutoDefault(false);
        g10->setFlat(false);
        g11 = new QPushButton(tab_3);
        g11->setObjectName("g11");
        g11->setGeometry(QRect(540, 30, 50, 50));
        g11->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        g11->setIconSize(QSize(40, 40));
        g11->setAutoDefault(false);
        g11->setFlat(false);
        g12 = new QPushButton(tab_3);
        g12->setObjectName("g12");
        g12->setGeometry(QRect(540, 100, 50, 50));
        g12->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        g12->setIconSize(QSize(40, 40));
        g12->setAutoDefault(false);
        g12->setFlat(false);
        g14 = new QPushButton(tab_3);
        g14->setObjectName("g14");
        g14->setGeometry(QRect(540, 230, 50, 50));
        g14->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        g14->setIconSize(QSize(40, 40));
        g14->setAutoDefault(false);
        g14->setFlat(false);
        g13 = new QPushButton(tab_3);
        g13->setObjectName("g13");
        g13->setGeometry(QRect(540, 300, 50, 50));
        g13->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        g13->setIconSize(QSize(40, 40));
        g13->setAutoDefault(false);
        g13->setFlat(false);
        g15 = new QPushButton(tab_3);
        g15->setObjectName("g15");
        g15->setGeometry(QRect(410, 360, 50, 50));
        g15->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        g15->setIconSize(QSize(40, 40));
        g15->setAutoDefault(false);
        g15->setFlat(false);
        g16 = new QPushButton(tab_3);
        g16->setObjectName("g16");
        g16->setGeometry(QRect(350, 300, 50, 50));
        g16->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        g16->setIconSize(QSize(40, 40));
        g16->setAutoDefault(false);
        g16->setFlat(false);
        g17 = new QPushButton(tab_3);
        g17->setObjectName("g17");
        g17->setGeometry(QRect(350, 230, 50, 50));
        g17->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        g17->setIconSize(QSize(40, 40));
        g17->setAutoDefault(false);
        g17->setFlat(false);
        g18 = new QPushButton(tab_3);
        g18->setObjectName("g18");
        g18->setGeometry(QRect(110, 380, 50, 50));
        g18->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        g18->setIconSize(QSize(40, 40));
        g18->setAutoDefault(false);
        g18->setFlat(false);
        tabWidget->addTab(tab_3, QString());
        tab_4 = new QWidget();
        tab_4->setObjectName("tab_4");
        m1 = new QPushButton(tab_4);
        m1->setObjectName("m1");
        m1->setGeometry(QRect(600, 370, 50, 50));
        m1->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        m1->setIconSize(QSize(40, 40));
        m1->setAutoDefault(false);
        m1->setFlat(false);
        m2 = new QPushButton(tab_4);
        m2->setObjectName("m2");
        m2->setGeometry(QRect(600, 300, 50, 50));
        m2->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        m2->setIconSize(QSize(40, 40));
        m2->setAutoDefault(false);
        m2->setFlat(false);
        m3 = new QPushButton(tab_4);
        m3->setObjectName("m3");
        m3->setGeometry(QRect(600, 230, 50, 50));
        m3->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        m3->setIconSize(QSize(40, 40));
        m3->setAutoDefault(false);
        m3->setFlat(false);
        m4 = new QPushButton(tab_4);
        m4->setObjectName("m4");
        m4->setGeometry(QRect(600, 160, 50, 50));
        m4->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        m4->setIconSize(QSize(40, 40));
        m4->setAutoDefault(false);
        m4->setFlat(false);
        m5 = new QPushButton(tab_4);
        m5->setObjectName("m5");
        m5->setGeometry(QRect(600, 90, 50, 50));
        m5->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        m5->setIconSize(QSize(40, 40));
        m5->setAutoDefault(false);
        m5->setFlat(false);
        m6 = new QPushButton(tab_4);
        m6->setObjectName("m6");
        m6->setGeometry(QRect(520, 370, 50, 50));
        m6->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        m6->setIconSize(QSize(40, 40));
        m6->setAutoDefault(false);
        m6->setFlat(false);
        m7 = new QPushButton(tab_4);
        m7->setObjectName("m7");
        m7->setGeometry(QRect(440, 370, 50, 50));
        m7->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        m7->setIconSize(QSize(40, 40));
        m7->setAutoDefault(false);
        m7->setFlat(false);
        m8 = new QPushButton(tab_4);
        m8->setObjectName("m8");
        m8->setGeometry(QRect(360, 370, 50, 50));
        m8->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        m8->setIconSize(QSize(40, 40));
        m8->setAutoDefault(false);
        m8->setFlat(false);
        m9 = new QPushButton(tab_4);
        m9->setObjectName("m9");
        m9->setGeometry(QRect(280, 370, 50, 50));
        m9->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        m9->setIconSize(QSize(40, 40));
        m9->setAutoDefault(false);
        m9->setFlat(false);
        m10 = new QPushButton(tab_4);
        m10->setObjectName("m10");
        m10->setGeometry(QRect(440, 300, 50, 50));
        m10->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        m10->setIconSize(QSize(40, 40));
        m10->setAutoDefault(false);
        m10->setFlat(false);
        m11 = new QPushButton(tab_4);
        m11->setObjectName("m11");
        m11->setGeometry(QRect(360, 300, 50, 50));
        m11->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        m11->setIconSize(QSize(40, 40));
        m11->setAutoDefault(false);
        m11->setFlat(false);
        m12 = new QPushButton(tab_4);
        m12->setObjectName("m12");
        m12->setGeometry(QRect(280, 300, 50, 50));
        m12->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        m12->setIconSize(QSize(40, 40));
        m12->setAutoDefault(false);
        m12->setFlat(false);
        m13 = new QPushButton(tab_4);
        m13->setObjectName("m13");
        m13->setGeometry(QRect(100, 300, 50, 50));
        m13->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        m13->setIconSize(QSize(40, 40));
        m13->setAutoDefault(false);
        m13->setFlat(false);
        m14 = new QPushButton(tab_4);
        m14->setObjectName("m14");
        m14->setGeometry(QRect(430, 40, 50, 50));
        m14->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        m14->setIconSize(QSize(40, 40));
        m14->setAutoDefault(false);
        m14->setFlat(false);
        m15 = new QPushButton(tab_4);
        m15->setObjectName("m15");
        m15->setGeometry(QRect(430, 110, 50, 50));
        m15->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/item_military/Resources/pictures/item_military/army_civ_combination.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        m15->setIcon(icon);
        m15->setIconSize(QSize(50, 50));
        m15->setAutoDefault(false);
        m15->setFlat(false);
        m17 = new QPushButton(tab_4);
        m17->setObjectName("m17");
        m17->setGeometry(QRect(100, 40, 50, 50));
        m17->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        m17->setIconSize(QSize(40, 40));
        m17->setAutoDefault(false);
        m17->setFlat(false);
        m16 = new QPushButton(tab_4);
        m16->setObjectName("m16");
        m16->setGeometry(QRect(280, 40, 50, 50));
        m16->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        m16->setIconSize(QSize(40, 40));
        m16->setAutoDefault(false);
        m16->setFlat(false);
        m18 = new QPushButton(tab_4);
        m18->setObjectName("m18");
        m18->setGeometry(QRect(170, 110, 50, 50));
        m18->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        m18->setIconSize(QSize(40, 40));
        m18->setAutoDefault(false);
        m18->setFlat(false);
        m19 = new QPushButton(tab_4);
        m19->setObjectName("m19");
        m19->setGeometry(QRect(100, 110, 50, 50));
        m19->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/item_military/Resources/pictures/item_military/heavy_ammunition.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        m19->setIcon(icon1);
        m19->setIconSize(QSize(70, 70));
        m19->setAutoDefault(false);
        m19->setFlat(false);
        m20 = new QPushButton(tab_4);
        m20->setObjectName("m20");
        m20->setGeometry(QRect(30, 110, 50, 50));
        m20->setStyleSheet(QString::fromUtf8("QPushButton {border: 2px solid grey;}\n"
"QPushButton:hover {\n"
"    background-color: #dadada;\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #c7c7c7;\n"
"}"));
        m20->setIconSize(QSize(40, 40));
        m20->setAutoDefault(false);
        m20->setFlat(false);
        tabWidget->addTab(tab_4, QString());
        purchase = new QPushButton(actions_widget);
        purchase->setObjectName("purchase");
        purchase->setGeometry(QRect(720, 520, 161, 71));
        QFont font1;
        font1.setPointSize(25);
        purchase->setFont(font1);
        price = new QLCDNumber(actions_widget);
        price->setObjectName("price");
        price->setGeometry(QRect(790, 460, 81, 41));
        price->setStyleSheet(QString::fromUtf8("QLCDNumber {\n"
"        color:rgb(0, 0, 0);\n"
"    }"));
        price->setFrameShape(QFrame::Shape::NoFrame);
        price->setFrameShadow(QFrame::Shadow::Raised);
        price->setSmallDecimalPoint(false);
        price->setDigitCount(4);
        price->setSegmentStyle(QLCDNumber::SegmentStyle::Flat);
        price->setProperty("intValue", QVariant(0));
        dollar = new QLabel(actions_widget);
        dollar->setObjectName("dollar");
        dollar->setGeometry(QRect(720, 460, 41, 41));
        QFont font2;
        font2.setPointSize(35);
        dollar->setFont(font2);
        description = new QTextBrowser(actions_widget);
        description->setObjectName("description");
        description->setGeometry(QRect(720, 110, 161, 331));
        QFont font3;
        font3.setPointSize(13);
        description->setFont(font3);
        name = new QTextBrowser(actions_widget);
        name->setObjectName("name");
        name->setGeometry(QRect(720, 50, 161, 41));
        QFont font4;
        font4.setPointSize(15);
        name->setFont(font4);
        name->setStyleSheet(QString::fromUtf8(""));
        money = new QLCDNumber(actions_widget);
        money->setObjectName("money");
        money->setGeometry(QRect(20, 520, 141, 61));
        money->setFrameShape(QFrame::Shape::NoFrame);
        money->setFrameShadow(QFrame::Shadow::Raised);
        money->setSmallDecimalPoint(false);
        money->setDigitCount(6);
        money->setSegmentStyle(QLCDNumber::SegmentStyle::Filled);
        money->setProperty("intValue", QVariant(0));
        dollar_2 = new QLabel(actions_widget);
        dollar_2->setObjectName("dollar_2");
        dollar_2->setGeometry(QRect(20, 520, 41, 61));
        QFont font5;
        font5.setPointSize(40);
        dollar_2->setFont(font5);
        support_value = new QProgressBar(actions_widget);
        support_value->setObjectName("support_value");
        support_value->setGeometry(QRect(240, 520, 321, 16));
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
        inflation = new QPushButton(actions_widget);
        inflation->setObjectName("inflation");
        inflation->setGeometry(QRect(200, 570, 31, 31));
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
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/actions_widget/Resources/pictures/actions_widget/inflation.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        inflation->setIcon(icon2);
        inflation->setIconSize(QSize(25, 25));
        inflation->setCheckable(false);
        corruption = new QPushButton(actions_widget);
        corruption->setObjectName("corruption");
        corruption->setGeometry(QRect(200, 540, 31, 31));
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
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/actions_widget/Resources/pictures/actions_widget/corruption.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        corruption->setIcon(icon3);
        corruption->setIconSize(QSize(30, 30));
        corruption->setCheckable(false);
        support = new QPushButton(actions_widget);
        support->setObjectName("support");
        support->setGeometry(QRect(200, 510, 31, 31));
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
        icon4.addFile(QString::fromUtf8(":/actions_widget/Resources/pictures/actions_widget/support.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        support->setIcon(icon4);
        support->setIconSize(QSize(30, 30));
        support->setCheckable(false);
        inflation_value = new QProgressBar(actions_widget);
        inflation_value->setObjectName("inflation_value");
        inflation_value->setGeometry(QRect(240, 580, 321, 16));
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
        corruption_value = new QProgressBar(actions_widget);
        corruption_value->setObjectName("corruption_value");
        corruption_value->setGeometry(QRect(240, 550, 321, 16));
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
        support_num = new QLCDNumber(actions_widget);
        support_num->setObjectName("support_num");
        support_num->setGeometry(QRect(570, 520, 41, 20));
        support_num->setStyleSheet(QString::fromUtf8("QLCDNumber {\n"
"        color:rgb(0, 0, 0);\n"
"    }"));
        support_num->setFrameShape(QFrame::Shape::NoFrame);
        support_num->setFrameShadow(QFrame::Shadow::Raised);
        support_num->setSmallDecimalPoint(false);
        support_num->setDigitCount(4);
        support_num->setSegmentStyle(QLCDNumber::SegmentStyle::Flat);
        support_num->setProperty("intValue", QVariant(0));
        corruption_num = new QLCDNumber(actions_widget);
        corruption_num->setObjectName("corruption_num");
        corruption_num->setGeometry(QRect(570, 550, 41, 20));
        corruption_num->setStyleSheet(QString::fromUtf8("QLCDNumber {\n"
"        color:rgb(0, 0, 0);\n"
"    }"));
        corruption_num->setFrameShape(QFrame::Shape::NoFrame);
        corruption_num->setFrameShadow(QFrame::Shadow::Raised);
        corruption_num->setSmallDecimalPoint(false);
        corruption_num->setDigitCount(4);
        corruption_num->setSegmentStyle(QLCDNumber::SegmentStyle::Flat);
        corruption_num->setProperty("intValue", QVariant(0));
        inflation_num = new QLCDNumber(actions_widget);
        inflation_num->setObjectName("inflation_num");
        inflation_num->setGeometry(QRect(570, 580, 41, 21));
        inflation_num->setStyleSheet(QString::fromUtf8("QLCDNumber {\n"
"        color:rgb(0, 0, 0);\n"
"    }"));
        inflation_num->setFrameShape(QFrame::Shape::NoFrame);
        inflation_num->setFrameShadow(QFrame::Shadow::Raised);
        inflation_num->setSmallDecimalPoint(false);
        inflation_num->setDigitCount(4);
        inflation_num->setSegmentStyle(QLCDNumber::SegmentStyle::Flat);
        inflation_num->setProperty("intValue", QVariant(0));
        restore = new QPushButton(actions_widget);
        restore->setObjectName("restore");
        restore->setGeometry(QRect(640, 540, 40, 40));
        QIcon icon5(QIcon::fromTheme(QIcon::ThemeIcon::SystemReboot));
        restore->setIcon(icon5);
        restore->setIconSize(QSize(20, 20));

        retranslateUi(actions_widget);

        tabWidget->setCurrentIndex(0);
        s1->setDefault(false);
        g1->setDefault(false);
        g2->setDefault(false);
        g3->setDefault(false);
        g4->setDefault(false);
        g5->setDefault(false);
        g6->setDefault(false);
        g7->setDefault(false);
        g8->setDefault(false);
        g9->setDefault(false);
        g10->setDefault(false);
        g11->setDefault(false);
        g12->setDefault(false);
        g14->setDefault(false);
        g13->setDefault(false);
        g15->setDefault(false);
        g16->setDefault(false);
        g17->setDefault(false);
        g18->setDefault(false);
        m1->setDefault(false);
        m2->setDefault(false);
        m3->setDefault(false);
        m4->setDefault(false);
        m5->setDefault(false);
        m6->setDefault(false);
        m7->setDefault(false);
        m8->setDefault(false);
        m9->setDefault(false);
        m10->setDefault(false);
        m11->setDefault(false);
        m12->setDefault(false);
        m13->setDefault(false);
        m14->setDefault(false);
        m15->setDefault(false);
        m17->setDefault(false);
        m16->setDefault(false);
        m18->setDefault(false);
        m19->setDefault(false);
        m20->setDefault(false);


        QMetaObject::connectSlotsByName(actions_widget);
    } // setupUi

    void retranslateUi(QWidget *actions_widget)
    {
        actions_widget->setWindowTitle(QCoreApplication::translate("actions_widget", "\350\241\214\345\212\250", nullptr));
        s1->setText(QString());
        s7->setText(QString());
        s2->setText(QString());
        s11->setText(QString());
        s3->setText(QString());
        s4->setText(QString());
        s5->setText(QString());
        s6->setText(QString());
        s8->setText(QString());
        s9->setText(QString());
        s10->setText(QString());
        s12->setText(QString());
        s13->setText(QString());
        s14->setText(QString());
        d1->setText(QString());
        d2->setText(QString());
        d3->setText(QString());
        d5->setText(QString());
        d6->setText(QString());
        d7->setText(QString());
        d4->setText(QString());
        i1->setText(QString());
        i2->setText(QString());
        i4->setText(QString());
        i6->setText(QString());
        i3->setText(QString());
        i5->setText(QString());
        i7->setText(QString());
        tabWidget->setTabText(tabWidget->indexOf(civilian), QCoreApplication::translate("actions_widget", "\346\260\221  \347\224\237", nullptr));
        g1->setText(QString());
        g2->setText(QString());
        g3->setText(QString());
        g4->setText(QString());
        g5->setText(QString());
        g6->setText(QString());
        g7->setText(QString());
        g8->setText(QString());
        g9->setText(QString());
        g10->setText(QString());
        g11->setText(QString());
        g12->setText(QString());
        g14->setText(QString());
        g13->setText(QString());
        g15->setText(QString());
        g16->setText(QString());
        g17->setText(QString());
        g18->setText(QString());
        tabWidget->setTabText(tabWidget->indexOf(tab_3), QCoreApplication::translate("actions_widget", "\346\224\277  \345\272\234", nullptr));
        m1->setText(QString());
        m2->setText(QString());
        m3->setText(QString());
        m4->setText(QString());
        m5->setText(QString());
        m6->setText(QString());
        m7->setText(QString());
        m8->setText(QString());
        m9->setText(QString());
        m10->setText(QString());
        m11->setText(QString());
        m12->setText(QString());
        m13->setText(QString());
        m14->setText(QString());
        m15->setText(QString());
        m17->setText(QString());
        m16->setText(QString());
        m18->setText(QString());
        m19->setText(QString());
        m20->setText(QString());
        tabWidget->setTabText(tabWidget->indexOf(tab_4), QCoreApplication::translate("actions_widget", "\345\206\233  \344\272\213", nullptr));
        purchase->setText(QCoreApplication::translate("actions_widget", "\350\264\255 \344\271\260", nullptr));
        dollar->setText(QCoreApplication::translate("actions_widget", "$", nullptr));
        name->setDocumentTitle(QString());
        name->setHtml(QCoreApplication::translate("actions_widget", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Microsoft YaHei UI'; font-size:15pt; font-weight:400; font-style:normal;\">\n"
"<p align=\"center\" style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><br /></p></body></html>", nullptr));
        dollar_2->setText(QCoreApplication::translate("actions_widget", "$", nullptr));
        inflation->setText(QString());
        corruption->setText(QString());
        support->setText(QString());
        restore->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class actions_widget: public Ui_actions_widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ACTIONS_WIDGET_H
