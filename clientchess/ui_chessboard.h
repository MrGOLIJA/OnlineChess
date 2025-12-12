/********************************************************************************
** Form generated from reading UI file 'chessboard.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHESSBOARD_H
#define UI_CHESSBOARD_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ChessBoardClass
{
public:

    void setupUi(QWidget *ChessBoardClass)
    {
        if (ChessBoardClass->objectName().isEmpty())
            ChessBoardClass->setObjectName("ChessBoardClass");
        ChessBoardClass->resize(600, 400);

        retranslateUi(ChessBoardClass);

        QMetaObject::connectSlotsByName(ChessBoardClass);
    } // setupUi

    void retranslateUi(QWidget *ChessBoardClass)
    {
        ChessBoardClass->setWindowTitle(QCoreApplication::translate("ChessBoardClass", "ChessBoard", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ChessBoardClass: public Ui_ChessBoardClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHESSBOARD_H
