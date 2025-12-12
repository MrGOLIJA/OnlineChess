/********************************************************************************
** Form generated from reading UI file 'game.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GAME_H
#define UI_GAME_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GameClass
{
public:

    void setupUi(QWidget *GameClass)
    {
        if (GameClass->objectName().isEmpty())
            GameClass->setObjectName("GameClass");
        GameClass->resize(600, 400);

        retranslateUi(GameClass);

        QMetaObject::connectSlotsByName(GameClass);
    } // setupUi

    void retranslateUi(QWidget *GameClass)
    {
        GameClass->setWindowTitle(QCoreApplication::translate("GameClass", "Game", nullptr));
    } // retranslateUi

};

namespace Ui {
    class GameClass: public Ui_GameClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GAME_H
