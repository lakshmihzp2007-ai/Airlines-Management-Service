#include "Passenger.h"
#include <iostream>

int Passenger::nextId = 1;

Passenger::Passenger(std::string n, std::string c) : name(n), contact(c), id(nextId++) {}

std::string Passenger::getName() const { return name; }
std::string Passenger::getContact() const { return contact; }
int Passenger::getId() const { return id; }

void Passenger::display() const {
    std::cout << "ID: " << id << std::endl;
    std::cout << "Name: " << name << std::endl;
    std::cout << "Contact: " << contact << std::endl;
}