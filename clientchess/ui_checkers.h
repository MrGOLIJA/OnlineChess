/********************************************************************************
** Form generated from reading UI file 'checkers.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHECKERS_H
#define UI_CHECKERS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_CheckersClass
{
public:

    void setupUi(QWidget *CheckersClass)
    {
        if (CheckersClass->objectName().isEmpty())
            CheckersClass->setObjectName("CheckersClass");
        CheckersClass->resize(600, 400);

        retranslateUi(CheckersClass);

        QMetaObject::connectSlotsByName(CheckersClass);
    } // setupUi

    void retranslateUi(QWidget *CheckersClass)
    {
        CheckersClass->setWindowTitle(QCoreApplication::translate("CheckersClass", "Checkers", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CheckersClass: public Ui_CheckersClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHECKERS_H
