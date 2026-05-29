#ifndef CAR_H
#define CAR_H

#include <QString>
#include <QJsonObject>

class Car
{
public:
    int id;
    QString brand;
    QString model;

    static Car mapJson(const QJsonObject &json);
};

#endif // CAR_H