#include "mainwindow.h"
#include "client.h"
#include "game.h"

MainWindow::MainWindow(QWidget *parent)
	: QMainWindow(parent)
{
	ui.setupUi(this);
	stack = new QStackedWidget(this);
	setCentralWidget(stack);
	client_ = new client(this);
	stack->addWidget(client_);	
	stack->setCurrentIndex(0);
	connect(client_, &client::startGame,this, &MainWindow::showGame);
}

void MainWindow::showGame() {
	game = new Game(this);
	stack->addWidget(game);
	stack->setCurrentIndex(1);
}

