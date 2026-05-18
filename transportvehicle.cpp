//Student Number: 25013335
//Stdent Name: Phumudzo
//Student SurName: Matshaya

#include "transportvehicle.h"
#include <QDebug>

// Default constructor — specific real model and year
TransportVehicle::TransportVehicle(QObject *parent)
    : Vehicle("Mercedes Actros", 2018, parent),
    m_capacityKg(10000.0)
{
}

// Parameterised constructor
TransportVehicle::TransportVehicle(const QString &model, int year,
                                   double capacityKg, QObject *parent)
    : Vehicle(model, year, parent),
    m_capacityKg(1000.0)
{
    setCapacity(capacityKg);
}

double TransportVehicle::getCapacity() const { return m_capacityKg; }

void TransportVehicle::setCapacity(double capacityKg)
{
    if (capacityKg > 0.0)
        m_capacityKg = capacityKg;
    else
    {
        qDebug() << "Invalid capacity:" << capacityKg
                 << "- must be greater than 0. Defaulting to 1000 kg.";
        m_capacityKg = 1000.0;
    }
}

void TransportVehicle::printDetails() const
{
    qDebug() << "TransportVehicle | Model:" << getModel()
    << "| Year:"          << getYear()
    << "| Capacity (kg):" << m_capacityKg;
}