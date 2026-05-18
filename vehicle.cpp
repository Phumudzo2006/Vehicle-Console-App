//Student Number: 25013335
//Stdent Name: Phumudzo
//Student SurName: Matshaya

#include "vehicle.h"
#include <QDebug>
#include <QDate>

// Default constructor — specific real model and year
Vehicle::Vehicle(QObject *parent)
    : QObject(parent),
    m_model("Toyota Corolla"),
    m_year(2000)
{
}

// Parameterised constructor
Vehicle::Vehicle(const QString &model, int year, QObject *parent)
    : QObject(parent),
    m_model(model),
    m_year(2000)
{
    setYear(year);
}

QString Vehicle::getModel() const { return m_model; }
int     Vehicle::getYear()  const { return m_year; }

void Vehicle::setModel(const QString &model)
{
    m_model = model;
}

void Vehicle::setYear(int year)
{
    int currentYear = QDate::currentDate().year();

    if (year >= 1886 && year <= currentYear)
    {
        m_year = year;
    }
    else if (year < 1886)
    {
        qDebug() << "Invalid year:" << year
                 << "- vehicles were not manufactured before 1886."
                    " Defaulting to 2000.";
        m_year = 2000;
    }
    else
    {
        qDebug() << "Invalid year:" << year
                 << "- year" << year << "has not been reached yet."
                                        " Defaulting to" << currentYear << ".";
        m_year = currentYear;
    }
}

void Vehicle::printDetails() const
{
    qDebug() << "Vehicle          | Model:" << m_model
             << "| Year:" << m_year;
}