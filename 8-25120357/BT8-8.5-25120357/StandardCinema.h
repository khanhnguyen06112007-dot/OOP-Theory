#ifndef STANDARD_CINEMA_H
#define STANDARD_CINEMA_H
#include <vector>
class StandardCinema{
private:
    int m_rows;
    int m_cols;
    std::vector<std::vector<bool>>m_sears;
    double m_basePrice;
public:
    StandardCinema(int rows, int cols, double basePrice = 10.0);
    ~StandardCinema();
    bool isValidSeat(int row, int col) const;
    int distanceFromCenter(int row) const;

    bool isSeatEmpty(int row, int col) const;
    double getSeatPrice(int row, int col) const;
    bool boolSeat(int row, int col);
    double CalculateTotalRevenue ()const;
};
#endif