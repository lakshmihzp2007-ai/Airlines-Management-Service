#include "Flight.h"
#include <iostream>

Flight::Flight(std::string fn, std::string orig, std::string dest, std::string dt, std::string tm, int seats, double pr)
    : flightNumber(fn), origin(orig), destination(dest), date(dt), time(tm), totalSeats(seats), availableSeats(seats), price(pr) {}

std::string Flight::getFlightNumber() const { return flightNumber; }
std::string Flight::getOrigin() const { return origin; }
std::string Flight::getDestination() const { return destination; }
std::string Flight::getDate() const { return date; }
std::string Flight::getTime() const { return time; }
int Flight::getAvailableSeats() const { return availableSeats; }
double Flight::getPrice() const { return price; }

bool Flight::bookSeat() {
    if (availableSeats > 0) {
        availableSeats--;
        return true;
    }
    return false;
}

void Flight::display() const {
    std::cout << "Flight Number: " << flightNumber << std::endl;
    std::cout << "Origin: " << origin << std::endl;
    std::cout << "Destination: " << destination << std::endl;
    std::cout << "Date: " << date << std::endl;
    std::cout << "Time: " << time << std::endl;
    std::cout << "Available Seats: " << availableSeats << "/" << totalSeats << std::endl;
    std::cout << "Price: $" << price << std::endl;
}