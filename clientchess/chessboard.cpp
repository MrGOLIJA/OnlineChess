#include "chessboard.h"

//TODO написать шаблон для создания QSharedPtr и везде поменять raw-указатели на smart

ChessBoard::ChessBoard(QWidget *parent)
	: QWidget(parent)
{
	setFixedSize(BOARD_SIZE * CELL_SIZE, BOARD_SIZE * CELL_SIZE);
    int id = INIT_CHECK;
    for (int row = 0; row < BOARD_SIZE; ++row) {
        for (int col = 0; col < BOARD_SIZE; ++col) {
            if ((col % 2 != 0 && row % 2 == 0 && row < 3) || (col % 2 == 0 && row % 2 != 0 && row < 3)) {
                board[row][col] = BLACK;
                GameMap->insert({ col,row }, qt::make_shared<Checkers>(this, id++, QPoint{ col,row },Color::BLACK));
            }
            else if ((col % 2 == 0 && row % 2 != 0 && row > 4) || (col % 2 != 0 && row % 2 == 0 && row > 4)) {
                board[row][col] = BLACK;
                GameMap->insert({ col,row }, qt::make_shared<Checkers>(this, id++, QPoint{ col,row }, Color::WHITE));
            }
            else {
                board[row][col] = EMPTY;
                GameMap->insert({ col,row }, nullptr);
            }
        }
    }
}


void ChessBoard::drawChessBoard(QPainter& painter){
    for (int row = 0; row < BOARD_SIZE; ++row) {
        for (int col = 0; col < BOARD_SIZE; ++col) {
            QColor color = ((row + col) % 2 == 0) ? QColor(240, 217, 181) : QColor(181, 136, 99);
            painter.fillRect(col * CELL_SIZE, row * CELL_SIZE, CELL_SIZE, CELL_SIZE, color);
            painter.setPen(Qt::gray);
            painter.drawRect(col * CELL_SIZE, row * CELL_SIZE, CELL_SIZE, CELL_SIZE);
        }
    }
}

void ChessBoard::drawCheckers(QPainter& painter)
{
    for (int row = 0; row < BOARD_SIZE; ++row) {
        for (int col = 0; col < BOARD_SIZE; ++col) {
            GameMap->find({ col,row }).value()->drawChecker(painter,CELL_SIZE);
        }
    }
}


ChessBoard::~ChessBoard()
{}

