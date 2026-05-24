#ifndef DATA_H
#define DATA_H

#include <QString>
#include <QStringList>

// لازم تعريف كامل هنا
struct Flight {
    QString flightNumber;
    QString departureCity;
    QString arrivalCity;
    QString departureDate;
    QString arrivalDate;
    QString departureTime;
    QString arrivalTime;
    QString planeCode;
};

struct Plane {
    QString model;
    QString code;
    int rows;
    QString seats;
};

// globals (ONLY extern)
extern Flight flights[100];
extern Plane planes[50];

extern int flightCount;
extern int planeCount;

void loadPlanes();
void savePlanes();
void saveFlights();
QStringList getAllCities();

#endif