//Student Number: 25013335
//Stdent Name: Phumudzo
//Student SurName: Matshaya

#ifndef VEHICLE_H
#define VEHICLE_H

#include <QObject>
#include <QString>

class Vehicle : public QObject
{
    Q_OBJECT

    Q_PROPERTY(QString model READ getModel WRITE setModel)
    Q_PROPERTY(int year READ getYear WRITE setYear)

public:
    explicit Vehicle(QObject *parent = nullptr);
    Vehicle(const QString &model, int year, QObject *parent = nullptr);

    QString getModel() const;
    int     getYear()  const;

    void setModel(const QString &model);
    void setYear(int year);

    virtual void printDetails() const;

private:
    QString m_model;
    int     m_year;
};

#endif // VEHICLE_H