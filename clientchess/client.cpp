#include "client.h"
#include "ui_client.h"

client::client(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::client)
{
    ui->setupUi(this);
    socket = new QTcpSocket;
    connect(socket,&QTcpSocket::readyRead,this,&client::Read);
    connect(socket,&QTcpSocket::disconnected,socket,&QTcpSocket::deleteLater);
}

client::~client()
{
    delete ui;
}

void client::SendToServer(QString str){
    Data.clear();
    QDataStream out(&Data, QIODevice::WriteOnly);
    out.setVersion(QDataStream::Version::Qt_6_9);
    out<<str;
    socket->write(Data);
}

void client::Read()
{
    socket = (QTcpSocket*)sender();
    QDataStream in(socket);
    in.setVersion(QDataStream::Version::Qt_6_9);
    if(in.status()==QDataStream::Ok){
        QString str;
        in >> str;
        ui->textBrowser->append(str);
    }
}

void client::on_pushButton_clicked()
{
    socket->connectToHost("127.0.0.1",8088);
    emit startGame();
}


void client::on_pushButton_2_clicked()
{
    client::SendToServer(ui->lineEdit->text());
}

