#pragma once
#include <QWidget>
#include <QPainter>
#include "makes.h"
#include "ui_checkers.h"

#define FIND_MOVE 0
#define INIT_CHECK 1

enum class Color {BLACK, WHITE, GREEN};

class Checkers : public QWidget
{
	Q_OBJECT

public:
	Checkers(QWidget* parent = nullptr, int id = FIND_MOVE, QPoint posInBoard = {}, Color color = Color::GREEN);
	Checkers(const Checkers&) = default;
	~Checkers() = default;
	void drawChecker(QPainter& painter, int sizeBoard);
	void setPos(QPoint pos);
	const Color GetColor() { if (this) { return color; } }
private:
	int id;
	QPoint posInBoard;
	Color color;
};

