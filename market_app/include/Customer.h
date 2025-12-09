#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <string>
#include "PaymentStrategy.h"

class Customer {
private:
    std::string name;
    double balance;
    int customerId;
    PaymentStrategy* paymentStrategy;
    static int nextId;

public:
    Customer(const std::string& name, double balance);

    std::string getName() const;
    double getBalance() const;
    int getCustomerId() const;

    void setPaymentStrategy(PaymentStrategy* strategy);
    PaymentStrategy* getPaymentStrategy() const;

    bool makePayment(double amount);
    void addBalance(double amount);

    void display() const;
};

#endif
