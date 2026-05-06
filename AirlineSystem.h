#ifndef AIRLINE_SYSTEM_H
#define AIRLINE_SYSTEM_H

#include "Flight.h"
#include "Passenger.h"
#include "Booking.h"
#include <vector>
#include <string>

class AirlineSystem {
private:
    std::vector<Flight> flights;
    std::vector<Booking> bookings;

public:
    void addFlight(Flight f);
    void displayFlights() const;
    std::vector<Flight*> searchFlights(std::string origin, std::string destination, std::string date);
    bool bookTicket(std::string name, std::string contact, std::string flightNumber);
    void displayBookings() const;
};

#endif