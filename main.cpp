//Student Number: 25013335
//Stdent Name: Phumudzo
//Student SurName: Matshaya

#include <QCoreApplication>
#include <QDebug>

#include "vehicle.h"
#include "passengervehicle.h"
#include "transportvehicle.h"
#include "filewriter.h"

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    // Question 1: Qt parent-child facility
    // listOwner is the parent — all vehicles are its children
    // when listOwner is destroyed Qt automatically destroys all children
    QObject listOwner;

    // Default-constructed vehicles — real specific model and year
    new PassengerVehicle(&listOwner);
    new TransportVehicle(&listOwner);

    // Parameterised passenger vehicles
    new PassengerVehicle("VW Polo",         2019,  5,       &listOwner);
    new PassengerVehicle("Toyota Quantum",  2022,  15,      &listOwner);

    // Parameterised transport vehicles
    new TransportVehicle("Ford Ranger",     2021,  1200.0,  &listOwner);
    new TransportVehicle("Mercedes Actros", 2020,  25000.0, &listOwner);

    // Test year validation
    new PassengerVehicle("Old Car",      1800, 4,      &listOwner); // before 1886
    new TransportVehicle("Future Truck", 2099, 5000.0, &listOwner); // future year

    // Output all vehicles
    qDebug() << "========== Vehicle List ==========";
    for (QObject *obj : listOwner.children())
        if (Vehicle *v = qobject_cast<Vehicle *>(obj))
            v->printDetails();
    qDebug() << "==================================";
    qDebug() << "Total vehicles:" << listOwner.children().size();

    // Question 2: FileWriter using reflection
    // pass list as QObjectList — no getters, no toString()
    QObjectList list = listOwner.children();
    FileWriter fw(&list, "vehicles.txt");
    int written = fw.write();

    qDebug() << "\n=== Question 2: FileWriter ===";
    qDebug() << "Records written to vehicles.txt:" << written;

    return 0;
    // listOwner destroyed here — all child vehicles deleted automatically
}