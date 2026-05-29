#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QNetworkAccessManager>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void getCars();
    void addCar();
    void updateCar();
    void deleteCar();

private:
    Ui::MainWindow *ui;

    QNetworkAccessManager *manager;

    QString apiUrl = "http://localhost:3000/cars";
};

#endif // MAINWINDOW_H