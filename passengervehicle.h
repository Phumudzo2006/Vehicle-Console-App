//Student Number: 25013335
//Stdent Name: Phumudzo
//Student SurName: Matshaya

#ifndef PASSENGERVEHICLE_H
#define PASSENGERVEHICLE_H

#include "vehicle.h"

class PassengerVehicle : public Vehicle
{
    Q_OBJECT

    Q_PROPERTY(int passengers READ getPassengers WRITE setPassengers)

public:
    explicit PassengerVehicle(QObject *parent = nullptr);
    PassengerVehicle(const QString &model, int year, int passengers,
                     QObject *parent = nullptr);

    int  getPassengers() const;
    void setPassengers(int passengers);

    void printDetails() const override;

private:
    int m_passengers;
};

#endif // PASSENGERVEHICLE_H