#include "game.h"

Game::Game(QWidget *parent)
	: QWidget(parent)
{
	board = new ChessBoard(this);
    gameManager = new GameManager(board->GetMap());
}

void Game::paintEvent(QPaintEvent* event)
{
    
    Q_UNUSED(event);

    QPainter painter(this);
    painter.setRenderHint(QPainter::Antialiasing);
    board->drawChessBoard(painter);
    board->drawCheckers(painter);
}

void Game::mousePressEvent(QMouseEvent* event)
{
    if (event->button() == Qt::LeftButton) {
        int col = event->pos().x() / CELL_SIZE;
        int row = event->pos().y() / CELL_SIZE;
        QPoint pos = { col,row };
        if (row >= 0 && row < BOARD_SIZE && col >= 0 && col < BOARD_SIZE) {
            if (gameManager->handleMove(pos)) {
                update();
            }
        }
    }
    QWidget::mousePressEvent(event);
}

