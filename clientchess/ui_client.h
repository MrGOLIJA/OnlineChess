/********************************************************************************
** Form generated from reading UI file 'client.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CLIENT_H
#define UI_CLIENT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_client
{
public:
    QPushButton *pushButton;
    QTextBrowser *textBrowser;
    QPushButton *pushButton_2;
    QLineEdit *lineEdit;

    void setupUi(QWidget *client)
    {
        if (client->objectName().isEmpty())
            client->setObjectName("client");
        client->resize(480, 600);
        client->setMinimumSize(QSize(480, 600));
        client->setMaximumSize(QSize(480, 600));
        pushButton = new QPushButton(client);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(11, 11, 451, 29));
        textBrowser = new QTextBrowser(client);
        textBrowser->setObjectName("textBrowser");
        textBrowser->setGeometry(QRect(20, 50, 441, 381));
        textBrowser->setMinimumSize(QSize(0, 0));
        pushButton_2 = new QPushButton(client);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(270, 440, 191, 41));
        lineEdit = new QLineEdit(client);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setGeometry(QRect(10, 440, 251, 41));

        retranslateUi(client);

        QMetaObject::connectSlotsByName(client);
    } // setupUi

    void retranslateUi(QWidget *client)
    {
        client->setWindowTitle(QCoreApplication::translate("client", "client", nullptr));
        pushButton->setText(QCoreApplication::translate("client", "\320\227\320\260\320\271\321\202\320\270 \320\275\320\260 \321\201\320\265\321\200\320\262\320\265\321\200", nullptr));
        pushButton_2->setText(QCoreApplication::translate("client", "PushButton", nullptr));
    } // retranslateUi

};

namespace Ui {
    class client: public Ui_client {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CLIENT_H
