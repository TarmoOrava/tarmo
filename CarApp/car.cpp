#include "car.h"

Car Car::mapJson(const QJsonObject &json)
{
    Car car;

    car.id = json["id_car"].toInt();
    car.brand = json["brand"].toString();
    car.model = json["model"].toString();

    return car;
}