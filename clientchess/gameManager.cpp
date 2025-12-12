#include "gameManager.h"

bool GameManager::handleMove(QPoint point)
{
	QSharedPointer<Checkers> cheker = map->find(point).value();
	if (isFirstClick) {
		if (cheker != nullptr && cheker->GetColor() == thisMotion) {
			isFirstClick = false;
			checkIsSelected = true;
			selectedPosCheck = point;
			selectedCheck = cheker;
			findPossibleMove(point);
			return true;
		}
	}
	else {
		isFirstClick = true;
		if (calculateMove(point)) {
			removePossibleMove();
			map->find(selectedPosCheck).value() = nullptr;
			map->find(point).value() = selectedCheck;
			selectedCheck->setPos(point);

			if (thisMotion == Color::WHITE) {
				thisMotion = Color::BLACK;
			}
			else {
				thisMotion = Color::WHITE;
			}
			return true;
		}
		removePossibleMove();
		
	}
	return false;
}

void GameManager::removePossibleMove() {
	if (thisMotion == Color::BLACK) {
		if (map->find(pRight).value()->GetColor() == Color::GREEN) {
			map->insert(pRight, nullptr);
		}
		if (map->find(pLeft).value()->GetColor() == Color::GREEN) {
			map->insert(pLeft, nullptr);
		}
	}
	else {
		if (map->find(pRight).value()->GetColor() == Color::GREEN) {
			map->insert(pRight, nullptr);
		}
		if (map->find(pLeft).value()->GetColor() == Color::GREEN) {
			map->insert(pLeft, nullptr);
		}
	}
}

void GameManager::findPossibleMove(QPoint point) {
	if (thisMotion == Color::BLACK) {
		pRight = { selectedPosCheck.x() + 1,selectedPosCheck.y() + 1 };
		pLeft = { selectedPosCheck.x() - 1,selectedPosCheck.y() + 1 };
		QSharedPointer checkRight = map->find(pRight).value();
		QSharedPointer checkLeft = map->find(pLeft).value();
		if (checkRight == nullptr) {
			map->insert(pRight, qt::make_shared<Checkers>(nullptr, FIND_MOVE, pRight));
		}
		else {
			if (checkRight.data()->GetColor() == Color::WHITE) {
				pRight = { pRight.x() + 1,pRight.y() + 1 };
				if (map->find(pRight).value().data() == nullptr) {
					map->insert(pRight, qt::make_shared<Checkers>(nullptr, FIND_MOVE, pRight));
					killsCheck.insert(map->find(pRight).value(), checkRight);
				}
			}
		}
		if((checkLeft == nullptr)) {
			map->insert(pLeft, qt::make_shared<Checkers>(nullptr, FIND_MOVE, pLeft));
		}
		else {
			if (checkLeft.data()->GetColor() == Color::WHITE) {
				pLeft = { pLeft.x() - 1,pLeft.y() + 1 };
				if (map->find(pLeft).value().data() == nullptr) {
					map->insert(pLeft, qt::make_shared<Checkers>(nullptr, FIND_MOVE, pLeft));
					killsCheck.insert(map->find(pLeft).value(), checkLeft);
				}
			}
		}
	}
	else {
		pRight = { selectedPosCheck.x() + 1,selectedPosCheck.y() - 1 };
		pLeft = { selectedPosCheck.x() - 1,selectedPosCheck.y() - 1 };
		QSharedPointer checkRight = map->find(pRight).value();
		QSharedPointer checkLeft = map->find(pLeft).value();
		if (checkRight == nullptr) {
			map->insert(pRight, qt::make_shared<Checkers>(nullptr, FIND_MOVE, pRight));
		}
		else {
			if (checkRight.data()->GetColor() == Color::BLACK) {
				pRight = { pRight.x() + 1,pRight.y() - 1 };
				if (map->find(pRight).value().data() == nullptr) {
					map->insert(pRight, qt::make_shared<Checkers>(nullptr, FIND_MOVE, pRight));
					killsCheck.insert(map->find(pRight).value(), checkRight);
				}
			}
		}
		if ((checkLeft == nullptr)) {
			map->insert(pLeft, qt::make_shared<Checkers>(nullptr, FIND_MOVE, pLeft));
		}
		else {
			if (checkLeft.data()->GetColor() == Color::BLACK) {
				pLeft = { pLeft.x() - 1,pLeft.y() - 1 };
				if (map->find(pLeft).value().data() == nullptr) {
					map->insert(pLeft, qt::make_shared<Checkers>(nullptr, FIND_MOVE, pLeft));
					killsCheck.insert(map->find(pLeft).value(), checkLeft);
				}
			}
		}
	}
}

bool GameManager::calculateMove(QPoint point) {
	QSharedPointer<Checkers> emptyField = map->find(point).value();
	if (emptyField) {
		if (emptyField->GetColor() == Color::GREEN) {
			if (!killsCheck.isEmpty()) {
				delete killsCheck.find(emptyField).value().data();
				killsCheck.clear();
			}
			return true;
		}
		else {
			return false;
		}
	}
	else {
		return false;
	}
}


