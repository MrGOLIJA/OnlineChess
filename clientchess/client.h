#ifndef CLIENT_H
#define CLIENT_H

#include <QWidget>
#include <QTcpSocket>

QT_BEGIN_NAMESPACE
namespace Ui {
class client;
}
QT_END_NAMESPACE

class client : public QWidget
{
    Q_OBJECT

public:
    client(QWidget *parent = nullptr);
    ~client();
signals:
    void startGame();

private slots:
    void Read();
    void SendToServer(QString str);
    void on_pushButton_clicked();
    void on_pushButton_2_clicked();

private:
    Ui::client *ui;
    QTcpSocket* socket;
    QByteArray Data;
};
#endif // CLIENT_H
