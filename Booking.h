#ifndef BOOKING_H
#define BOOKING_H

#include "Passenger.h"
#include "Flight.h"
#include <string>

class Booking {
private:
    Passenger passenger;
    Flight* flight;
    int seatNumber;
    int bookingId;
    static int nextBookingId;

public:
    Booking(Passenger p, Flight* f);
    int getBookingId() const;
    void display() const;
};

#endif