/********************************************************************************
** Form generated from reading UI file 'choose_map_widget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHOOSE_MAP_WIDGET_H
#define UI_CHOOSE_MAP_WIDGET_H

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

class Ui_choose_map_widget
{
public:
    QPushButton *check;
    QPushButton *reverse;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout;
    QRadioButton *plain;
    QRadioButton *mount;
    QRadioButton *dessert;
    QLabel *pic_plain;
    QLabel *pic_mount;
    QLabel *pict_dessert;
    QLabel *label;
    QButtonGroup *choices;

    void setupUi(QWidget *choose_map_widget)
    {
        if (choose_map_widget->objectName().isEmpty())
            choose_map_widget->setObjectName("choose_map_widget");
        choose_map_widget->resize(1200, 800);
        check = new QPushButton(choose_map_widget);
        check->setObjectName("check");
        check->setGeometry(QRect(500, 560, 200, 100));
        QFont font;
        font.setPointSize(20);
        check->setFont(font);
        reverse = new QPushButton(choose_map_widget);
        reverse->setObjectName("reverse");
        reverse->setGeometry(QRect(0, 0, 80, 80));
        QIcon icon(QIcon::fromTheme(QIcon::ThemeIcon::EditUndo));
        reverse->setIcon(icon);
        reverse->setIconSize(QSize(40, 40));
        layoutWidget = new QWidget(choose_map_widget);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(180, 450, 1071, 28));
        horizontalLayout = new QHBoxLayout(layoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        plain = new QRadioButton(layoutWidget);
        choices = new QButtonGroup(choose_map_widget);
        choices->setObjectName("choices");
        choices->addButton(plain);
        plain->setObjectName("plain");
        plain->setFont(font);
        plain->setStyleSheet(QString::fromUtf8("QRadioButton::indicator {\n"
"    width: 16px;  /* \345\234\206\345\234\210\345\256\275\345\272\246 */\n"
"    height: 16px; /* \345\234\206\345\234\210\351\253\230\345\272\246 */\n"
"}"));

        horizontalLayout->addWidget(plain);

        mount = new QRadioButton(layoutWidget);
        choices->addButton(mount);
        mount->setObjectName("mount");
        mount->setFont(font);
        mount->setStyleSheet(QString::fromUtf8("QRadioButton::indicator {\n"
"    width: 16px;  /* \345\234\206\345\234\210\345\256\275\345\272\246 */\n"
"    height: 16px; /* \345\234\206\345\234\210\351\253\230\345\272\246 */\n"
"}"));

        horizontalLayout->addWidget(mount);

        dessert = new QRadioButton(layoutWidget);
        choices->addButton(dessert);
        dessert->setObjectName("dessert");
        dessert->setFont(font);
        dessert->setStyleSheet(QString::fromUtf8("QRadioButton::indicator {\n"
"    width: 16px;  /* \345\234\206\345\234\210\345\256\275\345\272\246 */\n"
"    height: 16px; /* \345\234\206\345\234\210\351\253\230\345\272\246 */\n"
"}"));

        horizontalLayout->addWidget(dessert);

        pic_plain = new QLabel(choose_map_widget);
        pic_plain->setObjectName("pic_plain");
        pic_plain->setGeometry(QRect(100, 190, 300, 200));
        pic_plain->setFrameShape(QFrame::Shape::Box);
        pic_plain->setPixmap(QPixmap(QString::fromUtf8(":/map_plain_widget/Resources/pictures/map_plain_widget/icon.png")));
        pic_mount = new QLabel(choose_map_widget);
        pic_mount->setObjectName("pic_mount");
        pic_mount->setGeometry(QRect(450, 190, 300, 200));
        pic_mount->setFrameShape(QFrame::Shape::Box);
        pic_mount->setPixmap(QPixmap(QString::fromUtf8(":/map_mount_widget/Resources/pictures/map_mount_widget/icon.png")));
        pict_dessert = new QLabel(choose_map_widget);
        pict_dessert->setObjectName("pict_dessert");
        pict_dessert->setGeometry(QRect(810, 190, 300, 200));
        pict_dessert->setFrameShape(QFrame::Shape::Box);
        pict_dessert->setPixmap(QPixmap(QString::fromUtf8(":/map_dessert_widget/Resources/pictures/map_dessert_widget/icon.png")));
        label = new QLabel(choose_map_widget);
        label->setObjectName("label");
        label->setGeometry(QRect(120, 0, 251, 81));
        QFont font1;
        font1.setPointSize(30);
        label->setFont(font1);

        retranslateUi(choose_map_widget);

        QMetaObject::connectSlotsByName(choose_map_widget);
    } // setupUi

    void retranslateUi(QWidget *choose_map_widget)
    {
        choose_map_widget->setWindowTitle(QCoreApplication::translate("choose_map_widget", "Form", nullptr));
        check->setText(QCoreApplication::translate("choose_map_widget", "\347\241\256  \345\256\232", nullptr));
        reverse->setText(QString());
        plain->setText(QCoreApplication::translate("choose_map_widget", "\346\265\221\351\273\204\345\271\263\345\216\237", nullptr));
        mount->setText(QCoreApplication::translate("choose_map_widget", "\351\231\251\350\246\201\345\261\261\351\232\230", nullptr));
        dessert->setText(QCoreApplication::translate("choose_map_widget", "\345\215\227\351\203\250\346\262\231\346\274\240", nullptr));
        pic_plain->setText(QString());
        pic_mount->setText(QString());
        pict_dessert->setText(QString());
        label->setText(QCoreApplication::translate("choose_map_widget", "\351\200\211 \346\213\251 \345\234\260 \345\233\276", nullptr));
    } // retranslateUi

};

namespace Ui {
    class choose_map_widget: public Ui_choose_map_widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHOOSE_MAP_WIDGET_H
