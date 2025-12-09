#ifndef PAYMENTSTRATEGY_H
#define PAYMENTSTRATEGY_H

#include <string>

class PaymentStrategy {
public:
    virtual ~PaymentStrategy() = default;
    virtual bool pay(double amount, double& balance) = 0;
    virtual std::string getPaymentMethod() const = 0;
};

class CashPayment : public PaymentStrategy {
public:
    bool pay(double amount, double& balance) override;
    std::string getPaymentMethod() const override;
};

class CardPayment : public PaymentStrategy {
public:
    bool pay(double amount, double& balance) override;
    std::string getPaymentMethod() const override;
};

class CryptoPayment : public PaymentStrategy {
public:
    bool pay(double amount, double& balance) override;
    std::string getPaymentMethod() const override;
};

#endif
