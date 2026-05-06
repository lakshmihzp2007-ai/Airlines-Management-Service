#include "AirlineSystem.h"
#include <iostream>
#include <algorithm>

void AirlineSystem::addFlight(Flight f) {
    flights.push_back(f);
}

void AirlineSystem::displayFlights() const {
    for (const auto& flight : flights) {
        flight.display();
        std::cout << "-------------------" << std::endl;
    }
}

std::vector<Flight*> AirlineSystem::searchFlights(std::string origin, std::string destination, std::string date) {
    std::vector<Flight*> results;
    for (auto& flight : flights) {
        if (flight.getOrigin() == origin && flight.getDestination() == destination && flight.getDate() == date) {
            results.push_back(&flight);
        }
    }
    return results;
}

bool AirlineSystem::bookTicket(std::string name, std::string contact, std::string flightNumber) {
    Flight* selectedFlight = nullptr;
    for (auto& flight : flights) {
        if (flight.getFlightNumber() == flightNumber) {
            selectedFlight = &flight;
            break;
        }
    }
    if (!selectedFlight) {
        std::cout << "Flight not found." << std::endl;
        return false;
    }
    if (!selectedFlight->bookSeat()) {
        std::cout << "No seats available." << std::endl;
        return false;
    }
    Passenger p(name, contact);
    Booking b(p, selectedFlight);
    bookings.push_back(b);
    std::cout << "Booking successful. Booking ID: " << b.getBookingId() << std::endl;
    return true;
}

void AirlineSystem::displayBookings() const {
    for (const auto& booking : bookings) {
        booking.display();
        std::cout << "-------------------" << std::endl;
    }
}