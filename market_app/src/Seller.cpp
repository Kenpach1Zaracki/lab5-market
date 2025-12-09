#include "Seller.h"
#include <iostream>

int Seller::nextId = 1;

Seller::Seller(const std::string& name)
    : name(name), sellerId(nextId++) {}

std::string Seller::getName() const {
    return name;
}

int Seller::getSellerId() const {
    return sellerId;
}

void Seller::display() const {
    std::cout << "ID: " << sellerId << ", " << name << std::endl;
}
