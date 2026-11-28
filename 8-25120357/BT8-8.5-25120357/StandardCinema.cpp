#include "StandardCinema.h"
#include <algorithm>
#include <cmath>
#include <stdexcept>

StandardCinema::StandardCinema(int rows, int cols, double centralRowPrice, double discountPricePer1Row)
    : m_rows(rows),
      m_cols(cols),
      m_seats(),
      m_CentralRowPrice(centralRowPrice),
      m_discountPricePer1Row(discountPricePer1Row) {
    if (rows <= 0 || cols <= 0) {
        throw std::invalid_argument("Rows and columns must be positive");
    }
    m_seats.assign(m_rows, std::vector<bool>(m_cols, false));
}

StandardCinema::StandardCinema(int rows, int cols)
    : StandardCinema(rows, cols, 10.0, 0.5) {}

StandardCinema::StandardCinema(const StandardCinema &other)
    : m_rows(other.m_rows),
      m_cols(other.m_cols),
      m_seats(other.m_seats),
      m_CentralRowPrice(other.m_CentralRowPrice),
      m_discountPricePer1Row(other.m_discountPricePer1Row) {}

StandardCinema& StandardCinema::operator=(const StandardCinema &other) {
    if (this != &other) {
        m_rows = other.m_rows;
        m_cols = other.m_cols;
        m_seats = other.m_seats;
        m_CentralRowPrice = other.m_CentralRowPrice;
        m_discountPricePer1Row = other.m_discountPricePer1Row;
    }
    return *this;
}

StandardCinema::~StandardCinema() {}

bool StandardCinema::isSeatEmpty(int row, int col) const {
    if (row < 0 || row >= m_rows || col < 0 || col >= m_cols) {
        throw std::out_of_range("Not exist seat");
    }
    return !m_seats[row][col];
}

double StandardCinema::getSeatPrice(int row, int col) const {
    if (row < 0 || row >= m_rows || col < 0 || col >= m_cols) {
        throw std::out_of_range("Not exist seat");
    }
    int distance = 0;
    if (m_rows % 2 == 1) {
        int middle = m_rows / 2;
        distance = std::abs(row - middle);
    } else {
        int midlow = m_rows / 2 - 1;
        int midhigh = m_rows / 2;
        distance = std::min(std::abs(row - midlow), std::abs(row - midhigh));
    }
    double price = m_CentralRowPrice - distance * m_discountPricePer1Row;
    return std::max(0.0, price);
}

bool StandardCinema::bookSeat(int row, int col) {
    if (!isSeatEmpty(row, col)) {
        return false;
    }
    m_seats[row][col] = true;
    return true;
}

double StandardCinema::calculateTotalRevenue() const {
    double total = 0.0;
    for (int i = 0; i < m_rows; i++) {
        for (int j = 0; j < m_cols; j++) {
            if (!m_seats[i][j]) continue;
            total += getSeatPrice(i, j);
        }
    }
    return total;
}