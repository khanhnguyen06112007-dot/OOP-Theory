#include <iostream>
#include <stdexcept>
#include "StandardCinema.h"
#include "VIPCinema.h"

int main() {
    StandardCinema stdCinema(5, 4);
    std::cout << "Standard central seat (2,1) price: $" << stdCinema.getSeatPrice(2, 1) << '\n';
    std::cout << "Standard outer seat (0,0) price: $" << stdCinema.getSeatPrice(0, 0) << '\n';
    std::cout << "Seat (2,1) empty? " << (stdCinema.isSeatEmpty(2, 1) ? "Yes" : "No") << '\n';
    std::cout << "Book (2,1): " << (stdCinema.bookSeat(2, 1) ? "Success" : "Failed") << '\n';
    std::cout << "Book (2,1) again: " << (stdCinema.bookSeat(2, 1) ? "Success" : "Failed") << '\n';
    stdCinema.bookSeat(0, 0);
    std::cout << "Standard total revenue: $" << stdCinema.calculateTotalRevenue() << "\n\n";

    VIPCinema vipNormal(4, 4, false);
    vipNormal.bookSeat(1, 0); 
    vipNormal.bookSeat(0, 0); 
    std::cout << "VIP (non-Thursday) seat (1,0) price: $" << vipNormal.getSeatPrice(1, 0) << '\n';
    std::cout << "VIP (non-Thursday) total revenue: $" << vipNormal.calculateTotalRevenue() << "\n\n";

    VIPCinema vipThu(5, 4, true);
    vipThu.bookSeat(2, 0); 
    vipThu.bookSeat(0, 0); 
    std::cout << "VIP (Thursday) seat (2,0) price: $" << vipThu.getSeatPrice(2, 0) << '\n';
    std::cout << "VIP (Thursday) total revenue: $" << vipThu.calculateTotalRevenue() << "\n\n";

    VIPCinema vipCopy(vipThu);
    vipCopy.bookSeat(1, 0); 
    std::cout << "VIP copy total revenue: $" << vipCopy.calculateTotalRevenue() << '\n';
    std::cout << "Original VIP Thursday revenue unchanged: $" << vipThu.calculateTotalRevenue() << '\n';

    try {
        stdCinema.bookSeat(-1, 0);
    } catch (const std::out_of_range &e) {
        std::cout << "Caught expected exception: " << e.what() << '\n';
    }

    return 0;
}