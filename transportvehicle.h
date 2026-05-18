//Student Number: 25013335
//Stdent Name: Phumudzo
//Student SurName: Matshaya

#ifndef TRANSPORTVEHICLE_H
#define TRANSPORTVEHICLE_H

#include "vehicle.h"

class TransportVehicle : public Vehicle
{
    Q_OBJECT

    Q_PROPERTY(double capacity READ getCapacity WRITE setCapacity)

public:
    explicit TransportVehicle(QObject *parent = nullptr);
    TransportVehicle(const QString &model, int year, double capacityKg,
                     QObject *parent = nullptr);

    double getCapacity() const;
    void   setCapacity(double capacityKg);

    void printDetails() const override;

private:
    double m_capacityKg;
};

#endif // TRANSPORTVEHICLE_H