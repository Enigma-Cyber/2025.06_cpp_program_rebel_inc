/********************************************************************************
** Form generated from reading UI file 'event_widget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_EVENT_WIDGET_H
#define UI_EVENT_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_event_widget
{
public:
    QLabel *picture;
    QTextBrowser *description;
    QTextBrowser *choice1;
    QTextBrowser *choice2;
    QTextBrowser *choice3;
    QPushButton *checked;
    QRadioButton *btn2;
    QRadioButton *btn1;
    QRadioButton *btn3;
    QLabel *title;

    void setupUi(QWidget *event_widget)
    {
        if (event_widget->objectName().isEmpty())
            event_widget->setObjectName("event_widget");
        event_widget->resize(900, 600);
        picture = new QLabel(event_widget);
        picture->setObjectName("picture");
        picture->setGeometry(QRect(50, 80, 200, 200));
        description = new QTextBrowser(event_widget);
        description->setObjectName("description");
        description->setGeometry(QRect(300, 80, 561, 200));
        QFont font;
        font.setPointSize(15);
        description->setFont(font);
        choice1 = new QTextBrowser(event_widget);
        choice1->setObjectName("choice1");
        choice1->setGeometry(QRect(30, 320, 231, 171));
        QFont font1;
        font1.setPointSize(10);
        choice1->setFont(font1);
        choice2 = new QTextBrowser(event_widget);
        choice2->setObjectName("choice2");
        choice2->setGeometry(QRect(330, 320, 231, 171));
        choice2->setFont(font1);
        choice3 = new QTextBrowser(event_widget);
        choice3->setObjectName("choice3");
        choice3->setGeometry(QRect(630, 320, 231, 171));
        choice3->setFont(font1);
        checked = new QPushButton(event_widget);
        checked->setObjectName("checked");
        checked->setGeometry(QRect(380, 540, 131, 51));
        QFont font2;
        font2.setPointSize(25);
        checked->setFont(font2);
        btn2 = new QRadioButton(event_widget);
        btn2->setObjectName("btn2");
        btn2->setGeometry(QRect(440, 500, 21, 26));
        QFont font3;
        font3.setPointSize(20);
        btn2->setFont(font3);
        btn2->setStyleSheet(QString::fromUtf8("QRadioButton::indicator {\n"
"    width: 16px;  /* \345\234\206\345\234\210\345\256\275\345\272\246 */\n"
"    height: 16px; /* \345\234\206\345\234\210\351\253\230\345\272\246 */\n"
"}"));
        btn1 = new QRadioButton(event_widget);
        btn1->setObjectName("btn1");
        btn1->setGeometry(QRect(130, 500, 21, 26));
        btn1->setFont(font3);
        btn1->setStyleSheet(QString::fromUtf8("QRadioButton::indicator {\n"
"    width: 16px;  /* \345\234\206\345\234\210\345\256\275\345\272\246 */\n"
"    height: 16px; /* \345\234\206\345\234\210\351\253\230\345\272\246 */\n"
"}"));
        btn3 = new QRadioButton(event_widget);
        btn3->setObjectName("btn3");
        btn3->setGeometry(QRect(740, 500, 21, 26));
        btn3->setFont(font3);
        btn3->setStyleSheet(QString::fromUtf8("QRadioButton::indicator {\n"
"    width: 16px;  /* \345\234\206\345\234\210\345\256\275\345\272\246 */\n"
"    height: 16px; /* \345\234\206\345\234\210\351\253\230\345\272\246 */\n"
"}"));
        title = new QLabel(event_widget);
        title->setObjectName("title");
        title->setGeometry(QRect(360, 10, 331, 51));
        QFont font4;
        font4.setPointSize(30);
        title->setFont(font4);

        retranslateUi(event_widget);

        QMetaObject::connectSlotsByName(event_widget);
    } // setupUi

    void retranslateUi(QWidget *event_widget)
    {
        event_widget->setWindowTitle(QCoreApplication::translate("event_widget", "\344\272\213\344\273\266", nullptr));
        picture->setText(QString());
        description->setHtml(QCoreApplication::translate("event_widget", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Microsoft YaHei UI'; font-size:15pt; font-weight:400; font-style:normal;\">\n"
"<p style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px; font-size:12pt;\"><br /></p></body></html>", nullptr));
        checked->setText(QCoreApplication::translate("event_widget", "\347\241\256  \345\256\232", nullptr));
        btn2->setText(QString());
        btn1->setText(QString());
        btn3->setText(QString());
        title->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class event_widget: public Ui_event_widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_EVENT_WIDGET_H
