#include "Booking.h"
#include <iostream>

int Booking::nextBookingId = 1;

Booking::Booking(Passenger p, Flight* f) : passenger(p), flight(f), seatNumber(f->getAvailableSeats() + 1), bookingId(nextBookingId++) {}

int Booking::getBookingId() const { return bookingId; }

void Booking::display() const {
    std::cout << "Booking ID: " << bookingId << std::endl;
    passenger.display();
    std::cout << "Flight: " << flight->getFlightNumber() << std::endl;
    std::cout << "Seat Number: " << seatNumber << std::endl;
    std::cout << "Price: $" << flight->getPrice() << std::endl;
}