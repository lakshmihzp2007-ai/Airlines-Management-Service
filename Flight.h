#ifndef FLIGHT_H
#define FLIGHT_H

#include <string>
#include <vector>

class Flight {
private:
    std::string flightNumber;
    std::string origin;
    std::string destination;
    std::string date;
    std::string time;
    int totalSeats;
    int availableSeats;
    double price;

public:
    Flight(std::string fn, std::string orig, std::string dest, std::string dt, std::string tm, int seats, double pr);
    std::string getFlightNumber() const;
    std::string getOrigin() const;
    std::string getDestination() const;
    std::string getDate() const;
    std::string getTime() const;
    int getAvailableSeats() const;
    double getPrice() const;
    bool bookSeat();
    void display() const;
};

#endif