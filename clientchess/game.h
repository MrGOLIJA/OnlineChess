#pragma once

#include <QWidget>
#include "ui_game.h"
#include "chessboard.h"
#include "checkers.h"
#include "gameManager.h"

class Game : public QWidget
{
	Q_OBJECT

public:
	Game(QWidget *parent = nullptr);
	~Game() = default;

protected:
	void paintEvent(QPaintEvent* event) override;
	void mousePressEvent(QMouseEvent* event) override;

private:
	GameManager* gameManager;
	ChessBoard* board;
};

