/********************************************************************************
** Form generated from reading UI file 'map_widget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAP_WIDGET_H
#define UI_MAP_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_map_widget
{
public:

    void setupUi(QWidget *map_widget)
    {
        if (map_widget->objectName().isEmpty())
            map_widget->setObjectName("map_widget");
        map_widget->resize(400, 300);

        retranslateUi(map_widget);

        QMetaObject::connectSlotsByName(map_widget);
    } // setupUi

    void retranslateUi(QWidget *map_widget)
    {
        map_widget->setWindowTitle(QCoreApplication::translate("map_widget", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class map_widget: public Ui_map_widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAP_WIDGET_H
