#pragma once
#include <QWidget>
#include <QPaintEvent>
#include <QMouseEvent>
#include <QPainter>
#include "checkers.h"
#include "ui_chessboard.h"

constexpr int BOARD_SIZE = 8;
constexpr int CELL_SIZE = 60;

using Map = QHash<QPoint, QSharedPointer<Checkers>>;

class ChessBoard : public QWidget
{
	Q_OBJECT

public:
	ChessBoard(QWidget *parent = nullptr);
	~ChessBoard();
	QSharedPointer<Map> GetMap() { return GameMap; }
	void drawChessBoard(QPainter& painter);
	void drawCheckers(QPainter& painter);
private:
	enum Piece { EMPTY, BLACK, WHITE };
	Piece board[BOARD_SIZE][BOARD_SIZE];
	QSharedPointer<Map> GameMap = qt::make_shared<Map>();
	QVector<QSharedPointer<Checkers>> chekers = QVector<QSharedPointer<Checkers>>(24, qt::make_shared<Checkers>());
};

