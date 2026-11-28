#ifndef VIP_CINEMA_H
#define VIP_CINEMA_H

#include "StandardCinema.h"

class VIPCinema : public StandardCinema {
private:
    bool isThursday;

public:
    VIPCinema(int rows, int cols, bool isThursday);
    VIPCinema(const VIPCinema &other);
    VIPCinema& operator=(const VIPCinema &other);
    ~VIPCinema();

    double getSeatPrice(int row, int col) const;
    double calculateTotalRevenue() const;
};

#endif