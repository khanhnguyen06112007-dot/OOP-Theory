#ifndef STANDARD_CINEMA_H
#define STANDARD_CINEMA_H

#include <vector>

class StandardCinema {
protected:
    int m_rows;
    int m_cols;
    std::vector<std::vector<bool>> m_seats;
    double m_CentralRowPrice;
    double m_discountPricePer1Row;

    StandardCinema(int rows, int cols, double centralRowPrice, double discountPricePer1Row);

public:
    StandardCinema(int rows, int cols);
    StandardCinema(const StandardCinema &other);
    StandardCinema& operator=(const StandardCinema &other);
    ~StandardCinema();

    bool isSeatEmpty(int row, int col) const;
    double getSeatPrice(int row, int col) const;
    bool bookSeat(int row, int col);
    double calculateTotalRevenue() const;
};

#endif