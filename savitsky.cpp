#include "savitsky.h"

// Расстояние, пройденное за время t со скоростью v
double distance(double v, double t) {
    return v*t;
}

// Скорость на участке расстоянием s за время t
double speed(double s, double t) {
    return s/t;
}

// Время, за которое пройдено расстояние s со скоростью v
double travelTime(double s, double v){
    return s/v;
}