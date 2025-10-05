/********************************************************************************
** Form generated from reading UI file 'choose_difficulty_widget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHOOSE_DIFFICULTY_WIDGET_H
#define UI_CHOOSE_DIFFICULTY_WIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_choose_difficulty_widget
{
public:
    QPushButton *reverse;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout;
    QRadioButton *easy;
    QRadioButton *normal;
    QRadioButton *hard;
    QRadioButton *very_hard;
    QPushButton *check;
    QLabel *label;
    QButtonGroup *choices;

    void setupUi(QWidget *choose_difficulty_widget)
    {
        if (choose_difficulty_widget->objectName().isEmpty())
            choose_difficulty_widget->setObjectName("choose_difficulty_widget");
        choose_difficulty_widget->resize(1200, 800);
        reverse = new QPushButton(choose_difficulty_widget);
        reverse->setObjectName("reverse");
        reverse->setGeometry(QRect(0, 0, 80, 80));
        QIcon icon(QIcon::fromTheme(QIcon::ThemeIcon::EditUndo));
        reverse->setIcon(icon);
        reverse->setIconSize(QSize(40, 40));
        layoutWidget = new QWidget(choose_difficulty_widget);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(140, 310, 1121, 71));
        horizontalLayout = new QHBoxLayout(layoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        easy = new QRadioButton(layoutWidget);
        choices = new QButtonGroup(choose_difficulty_widget);
        choices->setObjectName("choices");
        choices->addButton(easy);
        easy->setObjectName("easy");
        QFont font;
        font.setPointSize(20);
        easy->setFont(font);
        easy->setStyleSheet(QString::fromUtf8("QRadioButton::indicator {\n"
"    width: 16px;  /* \345\234\206\345\234\210\345\256\275\345\272\246 */\n"
"    height: 16px; /* \345\234\206\345\234\210\351\253\230\345\272\246 */\n"
"}"));

        horizontalLayout->addWidget(easy);

        normal = new QRadioButton(layoutWidget);
        choices->addButton(normal);
        normal->setObjectName("normal");
        normal->setFont(font);
        normal->setStyleSheet(QString::fromUtf8("QRadioButton::indicator {\n"
"    width: 16px;  /* \345\234\206\345\234\210\345\256\275\345\272\246 */\n"
"    height: 16px; /* \345\234\206\345\234\210\351\253\230\345\272\246 */\n"
"}"));

        horizontalLayout->addWidget(normal);

        hard = new QRadioButton(layoutWidget);
        choices->addButton(hard);
        hard->setObjectName("hard");
        hard->setFont(font);
        hard->setStyleSheet(QString::fromUtf8("QRadioButton::indicator {\n"
"    width: 16px;  /* \345\234\206\345\234\210\345\256\275\345\272\246 */\n"
"    height: 16px; /* \345\234\206\345\234\210\351\253\230\345\272\246 */\n"
"}"));

        horizontalLayout->addWidget(hard);

        very_hard = new QRadioButton(layoutWidget);
        choices->addButton(very_hard);
        very_hard->setObjectName("very_hard");
        very_hard->setFont(font);
        very_hard->setStyleSheet(QString::fromUtf8("QRadioButton::indicator {\n"
"    width: 16px;  /* \345\234\206\345\234\210\345\256\275\345\272\246 */\n"
"    height: 16px; /* \345\234\206\345\234\210\351\253\230\345\272\246 */\n"
"}"));

        horizontalLayout->addWidget(very_hard);

        check = new QPushButton(choose_difficulty_widget);
        check->setObjectName("check");
        check->setGeometry(QRect(500, 560, 200, 100));
        check->setFont(font);
        label = new QLabel(choose_difficulty_widget);
        label->setObjectName("label");
        label->setGeometry(QRect(120, 0, 251, 81));
        QFont font1;
        font1.setPointSize(30);
        label->setFont(font1);

        retranslateUi(choose_difficulty_widget);

        QMetaObject::connectSlotsByName(choose_difficulty_widget);
    } // setupUi

    void retranslateUi(QWidget *choose_difficulty_widget)
    {
        choose_difficulty_widget->setWindowTitle(QCoreApplication::translate("choose_difficulty_widget", "Form", nullptr));
        reverse->setText(QString());
        easy->setText(QCoreApplication::translate("choose_difficulty_widget", "\347\256\200\345\215\225", nullptr));
        normal->setText(QCoreApplication::translate("choose_difficulty_widget", "\346\231\256\351\200\232", nullptr));
        hard->setText(QCoreApplication::translate("choose_difficulty_widget", "\345\233\260\351\232\276", nullptr));
        very_hard->setText(QCoreApplication::translate("choose_difficulty_widget", "\346\236\255\351\233\204", nullptr));
        check->setText(QCoreApplication::translate("choose_difficulty_widget", "\347\241\256  \345\256\232", nullptr));
        label->setText(QCoreApplication::translate("choose_difficulty_widget", "\351\200\211 \346\213\251 \351\232\276 \345\272\246", nullptr));
    } // retranslateUi

};

namespace Ui {
    class choose_difficulty_widget: public Ui_choose_difficulty_widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHOOSE_DIFFICULTY_WIDGET_H
