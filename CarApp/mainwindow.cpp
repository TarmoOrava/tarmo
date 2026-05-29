#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "car.h"

#include <QJsonDocument>
#include <QJsonArray>
#include <QJsonObject>

#include <QNetworkReply>
#include <QMessageBox>
#include <QTableWidgetItem>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    manager = new QNetworkAccessManager(this);

    connect(ui->btnGetCars,
    &QPushButton::clicked,
        this,
        &MainWindow::getCars);

    connect(ui->btnAdd,
    &QPushButton::clicked,
        this,
        &MainWindow::addCar);

    connect(ui->btnUpdate,
    &QPushButton::clicked,
        this,
        &MainWindow::updateCar);

    connect(ui->btnDelete,
    &QPushButton::clicked,
        this,
        &MainWindow::deleteCar);

    getCars();
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::getCars()
{
    QNetworkRequest request(apiUrl);

    request.setHeader(
        QNetworkRequest::ContentTypeHeader,
        "application/json"
        );

    QNetworkReply *reply =
        manager->get(request);

    connect(reply,
    &QNetworkReply::finished,
        this,
        [=]()
    {
    if(reply->error() != QNetworkReply::NoError)
    {
QMessageBox::critical(
    this,
    "Virhe",
    reply->errorString());

    reply->deleteLater();
        return;
        }

        QByteArray response_data =
        reply->readAll();

        QJsonDocument json_doc =
        QJsonDocument::fromJson(response_data);

        QJsonArray json_array =
        json_doc.array();

        ui->tableWidget->setRowCount(
        json_array.size());

        ui->tableWidget->setColumnCount(3);

        QStringList headers;
        headers << "ID"
        << "Brand"
        << "Model";

        ui->tableWidget
            ->setHorizontalHeaderLabels(headers);

        int row = 0;

        for(const QJsonValue &value : json_array)
        {
        Car car =
            Car::mapJson(value.toObject());

        ui->tableWidget->setItem(
        row,
        0,
        new QTableWidgetItem(
        QString::number(car.id)));

        ui->tableWidget->setItem(
        row,
        1,
        new QTableWidgetItem(
        car.brand));

        ui->tableWidget->setItem(
        row,
        2,
        new QTableWidgetItem(
        car.model));

        row++;
        }

        reply->deleteLater();
        });
}

void MainWindow::addCar()
{
    QJsonObject jsonObj;

    jsonObj["brand"] =
        ui->txtBrand->text();

    jsonObj["model"] =
        ui->txtModel->text();

    QJsonDocument jsonDoc(jsonObj);

    QNetworkRequest request(apiUrl);

    request.setHeader(
        QNetworkRequest::ContentTypeHeader,
        "application/json"
        );

    QNetworkReply *reply =
        manager->post(
        request,
         jsonDoc.toJson());

    connect(reply,
    &QNetworkReply::finished,
    this,
    [=]()
    {
        if(reply->error() ==
        QNetworkReply::NoError)
    {
     QMessageBox::information(
    this,
    "OK",
    "Auto lisätty");

    getCars();
    }

    reply->deleteLater();
    });
}

void MainWindow::updateCar()
{
    int row =
        ui->tableWidget->currentRow();

    if(row < 0)
        return;

    int id =
        ui->tableWidget
            ->item(row,0)
            ->text()
            .toInt();

    QJsonObject jsonObj;

    jsonObj["brand"] =
        ui->txtBrand->text();

    jsonObj["model"] =
        ui->txtModel->text();

    QJsonDocument jsonDoc(jsonObj);

    QString updateUrl =
        apiUrl + "/"
        + QString::number(id);

    QNetworkRequest request(updateUrl);

    request.setHeader(
        QNetworkRequest::ContentTypeHeader,
        "application/json"
        );

    QNetworkReply *reply =
        manager->put(
        request,
        jsonDoc.toJson());

    connect(reply,
    &QNetworkReply::finished,
    this,
    [=]()
    {
    if(reply->error() ==
    QNetworkReply::NoError)
    {
    QMessageBox::information(
        this,
        "OK",
        "Auto päivitetty");

    getCars();
    }

    reply->deleteLater();
    });
}

void MainWindow::deleteCar()
{
    int row =
        ui->tableWidget->currentRow();

    if(row < 0)
        return;

    int id =
        ui->tableWidget
            ->item(row,0)
            ->text()
            .toInt();

    QString deleteUrl =
        apiUrl + "/"
        + QString::number(id);

    QNetworkRequest request(deleteUrl);

    QNetworkReply *reply =
        manager->deleteResource(request);

    connect(reply,
    &QNetworkReply::finished,
        this,
        [=]()
    {
        if(reply->error() ==
    QNetworkReply::NoError)
    {
    QMessageBox::information(
        this,
        "OK",
        "Auto poistettu");

        getCars();
    }

    reply->deleteLater();
    });
}

