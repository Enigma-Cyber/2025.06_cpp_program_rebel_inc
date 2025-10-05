/********************************************************************************
** Form generated from reading UI file 'choose_map.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHOOSE_MAP_H
#define UI_CHOOSE_MAP_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_choose_map
{
public:
    QPushButton *pushButton;
    QWidget *widget;
    QHBoxLayout *horizontalLayout;
    QRadioButton *plain;
    QRadioButton *dessert;
    QRadioButton *mount;
    QButtonGroup *choices;

    void setupUi(QWidget *choose_map)
    {
        if (choose_map->objectName().isEmpty())
            choose_map->setObjectName("choose_map");
        choose_map->resize(1200, 800);
        pushButton = new QPushButton(choose_map);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(530, 580, 200, 100));
        QFont font;
        font.setPointSize(20);
        pushButton->setFont(font);
        widget = new QWidget(choose_map);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(0, 190, 1201, 201));
        horizontalLayout = new QHBoxLayout(widget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(200, 0, 200, 0);
        plain = new QRadioButton(widget);
        choices = new QButtonGroup(choose_map);
        choices->setObjectName("choices");
        choices->addButton(plain);
        plain->setObjectName("plain");
        plain->setFont(font);
        plain->setStyleSheet(QString::fromUtf8("QRadioButton::indicator {\n"
"    width: 16px;  /* \345\234\206\345\234\210\345\256\275\345\272\246 */\n"
"    height: 16px; /* \345\234\206\345\234\210\351\253\230\345\272\246 */\n"
"}\n"
""));

        horizontalLayout->addWidget(plain);

        dessert = new QRadioButton(widget);
        dessert->setObjectName("dessert");
        dessert->setFont(font);
        dessert->setStyleSheet(QString::fromUtf8("QRadioButton::indicator {\n"
"    width: 16px;  /* \345\234\206\345\234\210\345\256\275\345\272\246 */\n"
"    height: 16px; /* \345\234\206\345\234\210\351\253\230\345\272\246 */\n"
"}\n"
""));

        horizontalLayout->addWidget(dessert);

        mount = new QRadioButton(widget);
        mount->setObjectName("mount");
        mount->setFont(font);
        mount->setStyleSheet(QString::fromUtf8("QRadioButton::indicator {\n"
"    width: 16px;  /* \345\234\206\345\234\210\345\256\275\345\272\246 */\n"
"    height: 16px; /* \345\234\206\345\234\210\351\253\230\345\272\246 */\n"
"}\n"
""));

        horizontalLayout->addWidget(mount);


        retranslateUi(choose_map);

        QMetaObject::connectSlotsByName(choose_map);
    } // setupUi

    void retranslateUi(QWidget *choose_map)
    {
        choose_map->setWindowTitle(QCoreApplication::translate("choose_map", "Form", nullptr));
        pushButton->setText(QCoreApplication::translate("choose_map", "\347\241\256  \345\256\232", nullptr));
        plain->setText(QCoreApplication::translate("choose_map", "\345\271\263\345\216\237", nullptr));
        dessert->setText(QCoreApplication::translate("choose_map", "\346\262\231\346\274\240", nullptr));
        mount->setText(QCoreApplication::translate("choose_map", "\345\261\261\351\232\230", nullptr));
    } // retranslateUi

};

namespace Ui {
    class choose_map: public Ui_choose_map {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHOOSE_MAP_H
