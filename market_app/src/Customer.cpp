#include "Customer.h"
#include <iostream>
#include <iomanip>

int Customer::nextId = 1;

Customer::Customer(const std::string& name, double balance)
    : name(name), balance(balance), customerId(nextId++), paymentStrategy(nullptr) {}

std::string Customer::getName() const {
    return name;
}

double Customer::getBalance() const {
    return balance;
}

int Customer::getCustomerId() const {
    return customerId;
}

void Customer::setPaymentStrategy(PaymentStrategy* strategy) {
    paymentStrategy = strategy;
}

PaymentStrategy* Customer::getPaymentStrategy() const {
    return paymentStrategy;
}

bool Customer::makePayment(double amount) {
    if (paymentStrategy == nullptr) {
        std::cout << "Не выбран способ оплаты" << std::endl;
        return false;
    }
    return paymentStrategy->pay(amount, balance);
}

void Customer::addBalance(double amount) {
    balance += amount;
}

void Customer::display() const {
    std::cout << "ID: " << customerId << ", " << name
              << ", Баланс: ₽" << std::fixed << std::setprecision(2) << balance << std::endl;
}
