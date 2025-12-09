#include "Product.h"
#include <iostream>
#include <iomanip>

int Product::nextId = 1;

Product::Product(const std::string& name, double price, int quantity, int sellerId)
    : name(name), price(price), quantity(quantity), sellerId(sellerId), productId(nextId++) {}

std::string Product::getName() const {
    return name;
}

double Product::getPrice() const {
    return price;
}

int Product::getQuantity() const {
    return quantity;
}

int Product::getSellerId() const {
    return sellerId;
}

int Product::getProductId() const {
    return productId;
}

void Product::setQuantity(int newQuantity) {
    quantity = newQuantity;
}

bool Product::reduceQuantity(int amount) {
    if (quantity >= amount) {
        quantity -= amount;
        return true;
    }
    return false;
}

void Product::display() const {
    std::cout << "ID: " << productId << ", " << name
              << ", ₽" << std::fixed << std::setprecision(2) << price
              << ", кол-во: " << quantity
              << ", продавец: " << sellerId << std::endl;
}
