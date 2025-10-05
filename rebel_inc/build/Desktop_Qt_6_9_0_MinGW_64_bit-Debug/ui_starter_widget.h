/********************************************************************************
** Form generated from reading UI file 'starter_widget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_STARTER_WIDGET_H
#define UI_STARTER_WIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_starter_widget
{
public:
    QWidget *layoutWidget;
    QGridLayout *gridLayout;
    QPushButton *guide;
    QPushButton *newgame;
    QPushButton *exit;
    QPushButton *load;
    QLabel *background;
    QLabel *headline;
    QPushButton *info;

    void setupUi(QWidget *starter_widget)
    {
        if (starter_widget->objectName().isEmpty())
            starter_widget->setObjectName("starter_widget");
        starter_widget->resize(1200, 800);
        starter_widget->setStyleSheet(QString::fromUtf8(""));
        layoutWidget = new QWidget(starter_widget);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(680, 160, 521, 621));
        gridLayout = new QGridLayout(layoutWidget);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(10, 0, 10, 0);
        guide = new QPushButton(layoutWidget);
        guide->setObjectName("guide");
        guide->setMinimumSize(QSize(400, 100));
        guide->setMaximumSize(QSize(400, 100));
        QFont font;
        font.setPointSize(20);
        guide->setFont(font);

        gridLayout->addWidget(guide, 2, 0, 1, 1);

        newgame = new QPushButton(layoutWidget);
        newgame->setObjectName("newgame");
        newgame->setMinimumSize(QSize(400, 100));
        newgame->setMaximumSize(QSize(400, 100));
        newgame->setFont(font);
        newgame->setAutoDefault(false);
        newgame->setFlat(false);

        gridLayout->addWidget(newgame, 0, 0, 1, 1);

        exit = new QPushButton(layoutWidget);
        exit->setObjectName("exit");
        exit->setMinimumSize(QSize(400, 100));
        exit->setMaximumSize(QSize(400, 100));
        exit->setFont(font);

        gridLayout->addWidget(exit, 4, 0, 1, 1);

        load = new QPushButton(layoutWidget);
        load->setObjectName("load");
        load->setMinimumSize(QSize(400, 100));
        load->setMaximumSize(QSize(400, 100));
        load->setFont(font);

        gridLayout->addWidget(load, 1, 0, 1, 1);

        background = new QLabel(starter_widget);
        background->setObjectName("background");
        background->setGeometry(QRect(0, 0, 1200, 800));
        background->setPixmap(QPixmap(QString::fromUtf8(":/starter_widget/Resources/pictures/starter_widget/background2.png")));
        background->setScaledContents(true);
        headline = new QLabel(starter_widget);
        headline->setObjectName("headline");
        headline->setGeometry(QRect(690, 30, 481, 101));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Titillium Web")});
        font1.setPointSize(65);
        font1.setBold(true);
        font1.setItalic(false);
        headline->setFont(font1);
        headline->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);"));
        headline->setAlignment(Qt::AlignmentFlag::AlignCenter);
        info = new QPushButton(starter_widget);
        info->setObjectName("info");
        info->setGeometry(QRect(20, 730, 50, 50));
        info->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border-radius: 25px;  /* \350\260\203\346\225\264\344\270\272\346\214\211\351\222\256\345\256\275\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    color: white;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: rgb(125, 125, 125);\n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: rgb(101, 101, 101);\n"
"}"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/starter_widget/Resources/pictures/starter_widget/info.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        info->setIcon(icon);
        info->setIconSize(QSize(50, 50));
        info->setCheckable(false);
        background->raise();
        layoutWidget->raise();
        headline->raise();
        info->raise();

        retranslateUi(starter_widget);

        QMetaObject::connectSlotsByName(starter_widget);
    } // setupUi

    void retranslateUi(QWidget *starter_widget)
    {
        starter_widget->setWindowTitle(QCoreApplication::translate("starter_widget", "Form", nullptr));
        guide->setText(QCoreApplication::translate("starter_widget", "\346\226\260 \346\211\213 \346\214\207 \345\215\227", nullptr));
        newgame->setText(QCoreApplication::translate("starter_widget", "\346\226\260 \345\273\272 \346\270\270 \346\210\217", nullptr));
        exit->setText(QCoreApplication::translate("starter_widget", "\351\200\200 \345\207\272 \346\270\270 \346\210\217", nullptr));
        load->setText(QCoreApplication::translate("starter_widget", "\350\257\273 \345\217\226 \345\255\230 \346\241\243", nullptr));
        background->setText(QString());
        headline->setText(QCoreApplication::translate("starter_widget", "Rebel Inc.", nullptr));
        info->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class starter_widget: public Ui_starter_widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_STARTER_WIDGET_H
