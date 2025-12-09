#include "PaymentStrategy.h"
#include <iostream>
#include <iomanip>

bool CashPayment::pay(double amount, double& balance) {
    if (balance >= amount) {
        balance -= amount;
        std::cout << "Оплачено ₽" << std::fixed << std::setprecision(2) << amount << " (Наличные)" << std::endl;
        return true;
    }
    std::cout << "Недостаточно средств" << std::endl;
    return false;
}

std::string CashPayment::getPaymentMethod() const {
    return "Наличные";
}

bool CardPayment::pay(double amount, double& balance) {
    if (balance >= amount) {
        balance -= amount;
        std::cout << "Оплачено ₽" << std::fixed << std::setprecision(2) << amount << " (Карта)" << std::endl;
        return true;
    }
    std::cout << "Недостаточно средств" << std::endl;
    return false;
}

std::string CardPayment::getPaymentMethod() const {
    return "Карта";
}

bool CryptoPayment::pay(double amount, double& balance) {
    if (balance >= amount) {
        balance -= amount;
        std::cout << "Оплачено ₽" << std::fixed << std::setprecision(2) << amount << " (Криптовалюта)" << std::endl;
        return true;
    }
    std::cout << "Недостаточно средств" << std::endl;
    return false;
}

std::string CryptoPayment::getPaymentMethod() const {
    return "Криптовалюта";
}
