//Student Number: 25013335
//Stdent Name: Phumudzo
//Student SurName: Matshaya

#include "passengervehicle.h"
#include <QDebug>

// Default constructor — specific real model and year
PassengerVehicle::PassengerVehicle(QObject *parent)
    : Vehicle("Toyota Quantum", 2015, parent),
    m_passengers(15)
{
}

// Parameterised constructor
PassengerVehicle::PassengerVehicle(const QString &model, int year,
                                   int passengers, QObject *parent)
    : Vehicle(model, year, parent),
    m_passengers(1)
{
    setPassengers(passengers);
}

int PassengerVehicle::getPassengers() const { return m_passengers; }

void PassengerVehicle::setPassengers(int passengers)
{
    if (passengers > 0)
        m_passengers = passengers;
    else
    {
        qDebug() << "Invalid passenger count:" << passengers
                 << "- must be greater than 0. Defaulting to 1.";
        m_passengers = 1;
    }
}

void PassengerVehicle::printDetails() const
{
    qDebug() << "PassengerVehicle | Model:" << getModel()
    << "| Year:"       << getYear()
    << "| Passengers:" << m_passengers;
}