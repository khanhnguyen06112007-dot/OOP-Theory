#include "VIPCinema.h"

VIPCinema::VIPCinema(int rows, int cols, bool isThursday)
    : StandardCinema(rows, cols, 15.0, 0.5), isThursday(isThursday) {}

VIPCinema::~VIPCinema() {}

VIPCinema::VIPCinema(const VIPCinema &other)
    : StandardCinema(other), isThursday(other.isThursday) {}

VIPCinema& VIPCinema::operator=(const VIPCinema &other) {
    if (this != &other) {
        StandardCinema::operator=(other);
        isThursday = other.isThursday;
    }
    return *this;
}

double VIPCinema::getSeatPrice(int row, int col) const {
    double price = StandardCinema::getSeatPrice(row, col);
    if (isThursday) {
        price *= 0.8;
    }
    return price;
}

double VIPCinema::calculateTotalRevenue() const {
    double total = StandardCinema::calculateTotalRevenue();
    return isThursday ? total * 0.8 : total;
}