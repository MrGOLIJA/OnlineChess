#pragma once

#include <QMainWindow>
#include <QStackedWidget>
#include "ui_mainwindow.h"

class client;
class Game;

class MainWindow : public QMainWindow
{
	Q_OBJECT

public:
	MainWindow(QWidget *parent = nullptr);
	~MainWindow() = default;

private:
	Ui::MainWindowClass ui;
private slots:
	void showGame();
private:
	QStackedWidget* stack;
	client* client_;
	Game* game;
};

