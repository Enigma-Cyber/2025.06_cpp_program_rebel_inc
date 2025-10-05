/********************************************************************************
** Form generated from reading UI file 'menu_widget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MENU_WIDGET_H
#define UI_MENU_WIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_menu_widget
{
public:
    QPushButton *back_to_main;
    QPushButton *icon;
    QLabel *title;
    QTextBrowser *game_time;
    QTextBrowser *reputation;
    QLabel *label1;
    QLabel *labe;

    void setupUi(QWidget *menu_widget)
    {
        if (menu_widget->objectName().isEmpty())
            menu_widget->setObjectName("menu_widget");
        menu_widget->resize(600, 400);
        back_to_main = new QPushButton(menu_widget);
        back_to_main->setObjectName("back_to_main");
        back_to_main->setGeometry(QRect(210, 270, 151, 71));
        QFont font;
        font.setPointSize(15);
        back_to_main->setFont(font);
        icon = new QPushButton(menu_widget);
        icon->setObjectName("icon");
        icon->setGeometry(QRect(60, 10, 170, 170));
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
        icon1.addFile(QString::fromUtf8(":/menu_widget/Resources/pictures/menu_widget/success.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        icon->setIcon(icon1);
        icon->setIconSize(QSize(150, 150));
        icon->setCheckable(false);
        title = new QLabel(menu_widget);
        title->setObjectName("title");
        title->setGeometry(QRect(250, 30, 321, 131));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\346\226\260\351\255\217")});
        font1.setPointSize(40);
        title->setFont(font1);
        game_time = new QTextBrowser(menu_widget);
        game_time->setObjectName("game_time");
        game_time->setGeometry(QRect(170, 200, 130, 30));
        QFont font2;
        font2.setPointSize(12);
        game_time->setFont(font2);
        reputation = new QTextBrowser(menu_widget);
        reputation->setObjectName("reputation");
        reputation->setGeometry(QRect(410, 200, 130, 30));
        reputation->setFont(font2);
        label1 = new QLabel(menu_widget);
        label1->setObjectName("label1");
        label1->setGeometry(QRect(50, 200, 111, 31));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\346\226\260\351\255\217")});
        font3.setPointSize(18);
        label1->setFont(font3);
        labe = new QLabel(menu_widget);
        labe->setObjectName("labe");
        labe->setGeometry(QRect(350, 200, 51, 31));
        labe->setFont(font3);

        retranslateUi(menu_widget);

        QMetaObject::connectSlotsByName(menu_widget);
    } // setupUi

    void retranslateUi(QWidget *menu_widget)
    {
        menu_widget->setWindowTitle(QCoreApplication::translate("menu_widget", "\350\217\234\345\215\225", nullptr));
        back_to_main->setText(QCoreApplication::translate("menu_widget", "\350\277\224 \345\233\236 \344\270\273 \347\225\214 \351\235\242", nullptr));
        icon->setText(QString());
        title->setText(QCoreApplication::translate("menu_widget", "\344\273\273   \345\212\241  \346\210\220   \345\212\237", nullptr));
        label1->setText(QCoreApplication::translate("menu_widget", "\346\270\270\346\210\217\346\227\266\351\227\264", nullptr));
        labe->setText(QCoreApplication::translate("menu_widget", "\345\243\260\346\234\233", nullptr));
    } // retranslateUi

};

namespace Ui {
    class menu_widget: public Ui_menu_widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MENU_WIDGET_H
