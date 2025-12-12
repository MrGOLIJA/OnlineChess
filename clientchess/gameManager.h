#pragma once
#include <QObject>
#include <stdlib.h>
#include "checkers.h"

using Map = QHash<QPoint, QSharedPointer<Checkers>>;
using KillCheck = QHash<QSharedPointer<Checkers>, QSharedPointer<Checkers>>;

class GameManager : public QObject
{
	Q_OBJECT
public:
	GameManager(QSharedPointer<Map> map) : map(map) {}
	~GameManager() = default;

	bool handleMove(QPoint point);
private:
	QPoint calcDelta(QPoint selected, QPoint point) { return { abs(point.x() - selected.x()), point.y() - selected.y() }; }

	void removePossibleMove();
	void findPossibleMove(QPoint point);
	int selectChecker(QPoint point);
	bool calculateMove(QPoint point);
	bool isEmptyPoint(QPoint point);

	QPoint pLeft;
	QPoint pRight;

	KillCheck killsCheck;
	QSharedPointer<Map> map;
	QSharedPointer<Checkers> selectedCheck;
	Color thisMotion = Color::WHITE;
	QPoint selectedPosCheck;
	bool checkIsSelected = false;
	bool isFirstClick = true;
};

