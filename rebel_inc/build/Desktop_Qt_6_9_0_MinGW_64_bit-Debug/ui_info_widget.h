/********************************************************************************
** Form generated from reading UI file 'info_widget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_INFO_WIDGET_H
#define UI_INFO_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_info_widget
{
public:
    QLabel *label;
    QTextBrowser *textBrowser;
    QLabel *label_2;
    QTextBrowser *textBrowser_2;
    QTextBrowser *textBrowser_3;

    void setupUi(QWidget *info_widget)
    {
        if (info_widget->objectName().isEmpty())
            info_widget->setObjectName("info_widget");
        info_widget->resize(600, 400);
        label = new QLabel(info_widget);
        label->setObjectName("label");
        label->setGeometry(QRect(60, 50, 100, 100));
        label->setFrameShape(QFrame::Shape::Box);
        label->setPixmap(QPixmap(QString::fromUtf8(":/starter_widget/Resources/pictures/starter_widget/photo.jpg")));
        textBrowser = new QTextBrowser(info_widget);
        textBrowser->setObjectName("textBrowser");
        textBrowser->setGeometry(QRect(60, 180, 481, 161));
        label_2 = new QLabel(info_widget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(200, 40, 191, 41));
        QFont font;
        font.setPointSize(20);
        label_2->setFont(font);
        textBrowser_2 = new QTextBrowser(info_widget);
        textBrowser_2->setObjectName("textBrowser_2");
        textBrowser_2->setGeometry(QRect(200, 80, 301, 31));
        textBrowser_3 = new QTextBrowser(info_widget);
        textBrowser_3->setObjectName("textBrowser_3");
        textBrowser_3->setGeometry(QRect(200, 120, 301, 31));

        retranslateUi(info_widget);

        QMetaObject::connectSlotsByName(info_widget);
    } // setupUi

    void retranslateUi(QWidget *info_widget)
    {
        info_widget->setWindowTitle(QCoreApplication::translate("info_widget", "\344\277\241\346\201\257", nullptr));
        label->setText(QString());
        textBrowser->setHtml(QCoreApplication::translate("info_widget", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Microsoft YaHei UI'; font-size:9pt; font-weight:400; font-style:normal;\">\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:11pt;\">\346\234\254\346\270\270\346\210\217\346\250\241\344\273\277\346\270\270\346\210\217</span><span style=\" font-size:11pt; font-style:italic;\">Rebel Inc.\357\274\210\345\217\215\345\217\233\345\205\254\345\217\270\357\274\211</span><span style=\" font-size:11pt;\">\343\200\202</span></p>\n"
"<p align=\"center\" style=\"-qt-paragraph-type:empt"
                        "y; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px; font-size:11pt;\"><br /></p>\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:11pt;\">\347\224\261\344\272\216\346\227\266\351\227\264\347\264\247\345\274\240\357\274\214\345\255\230\346\241\243\345\212\237\350\203\275\345\222\214\346\226\260\346\211\213\346\214\207\345\215\227\351\203\250\345\210\206\350\277\230\346\262\241\345\201\232QAQ\343\200\202</span></p></body></html>", nullptr));
        label_2->setText(QCoreApplication::translate("info_widget", "Enigma_Cyber", nullptr));
        textBrowser_2->setHtml(QCoreApplication::translate("info_widget", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Microsoft YaHei UI'; font-size:9pt; font-weight:400; font-style:normal;\">\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:12pt;\">https://github.com/Enigma-Cyber</span></p></body></html>", nullptr));
        textBrowser_3->setHtml(QCoreApplication::translate("info_widget", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Microsoft YaHei UI'; font-size:9pt; font-weight:400; font-style:normal;\">\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:12pt;\">https://git.nju.edu.cn/Enigma</span></p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class info_widget: public Ui_info_widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_INFO_WIDGET_H
