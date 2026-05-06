#ifndef PASSENGER_H
#define PASSENGER_H

#include <string>

class Passenger {
private:
    std::string name;
    std::string contact;
    int id;
    static int nextId;

public:
    Passenger(std::string n, std::string c);
    std::string getName() const;
    std::string getContact() const;
    int getId() const;
    void display() const;
};

#endif