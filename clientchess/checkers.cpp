#include "checkers.h"

Checkers::Checkers(QWidget* parent, int id, QPoint posInBoard, Color color)
	: QWidget(parent)
{
	this->id = id;
	this->posInBoard = posInBoard;
	this->color = color;
}



void Checkers::setPos(QPoint pos) {
	this->posInBoard = pos;
}

void Checkers::drawChecker(QPainter & painter,int sizeBoard)
{
	if (this) {
		int x = this->posInBoard.x() * sizeBoard;
		int y = this->posInBoard.y() * sizeBoard;
		if (this->color == Color::GREEN) {
			painter.setBrush(Qt::green);
			painter.drawEllipse(this->posInBoard.x() * sizeBoard+sizeBoard/4, this->posInBoard.y() * sizeBoard+sizeBoard/4, sizeBoard/2, sizeBoard/2);
			return;
		}
		QBrush brush = this->color == Color::WHITE ? QBrush(QColor(255, 255, 255)) : QBrush(QColor(0, 0, 0));
		painter.setPen(Qt::gray);
		painter.setBrush(brush);
		painter.drawEllipse(this->posInBoard.x() * sizeBoard, this->posInBoard.y() * sizeBoard, sizeBoard, sizeBoard);
	}
}

