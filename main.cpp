#include "AirlineSystem.h"
#include <iostream>
#include <string>

int main() {
    AirlineSystem system;

    // Add some sample flights
    system.addFlight(Flight("AA101", "New York", "Los Angeles", "2023-12-01", "10:00", 100, 500.0));
    system.addFlight(Flight("BB202", "Chicago", "Miami", "2023-12-02", "14:30", 80, 400.0));
    system.addFlight(Flight("CC303", "New York", "Chicago", "2023-12-01", "08:00", 120, 300.0));

    int choice;
    do {
        std::cout << "\nAirline Booking System" << std::endl;
        std::cout << "1. Display All Flights" << std::endl;
        std::cout << "2. Search Flights" << std::endl;
        std::cout << "3. Book Ticket" << std::endl;
        std::cout << "4. Display Bookings" << std::endl;
        std::cout << "5. Exit" << std::endl;
        std::cout << "Enter your choice: ";
        std::cin >> choice;
        std::cin.ignore(); // To handle newline after int input

        switch (choice) {
            case 1:
                system.displayFlights();
                break;
            case 2: {
                std::string origin, destination, date;
                std::cout << "Enter origin: ";
                std::getline(std::cin, origin);
                std::cout << "Enter destination: ";
                std::getline(std::cin, destination);
                std::cout << "Enter date (YYYY-MM-DD): ";
                std::getline(std::cin, date);
                auto results = system.searchFlights(origin, destination, date);
                if (results.empty()) {
                    std::cout << "No flights found." << std::endl;
                } else {
                    for (auto flight : results) {
                        flight->display();
                        std::cout << "-------------------" << std::endl;
                    }
                }
                break;
            }
            case 3: {
                std::string name, contact, flightNumber;
                std::cout << "Enter passenger name: ";
                std::getline(std::cin, name);
                std::cout << "Enter contact: ";
                std::getline(std::cin, contact);
                std::cout << "Enter flight number: ";
                std::getline(std::cin, flightNumber);
                system.bookTicket(name, contact, flightNumber);
                break;
            }
            case 4:
                system.displayBookings();
                break;
            case 5:
                std::cout << "Exiting..." << std::endl;
                break;
            default:
                std::cout << "Invalid choice. Try again." << std::endl;
        }
    } while (choice != 5);

    return 0;
}