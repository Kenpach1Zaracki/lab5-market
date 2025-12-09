#include "Marketplace.h"
#include <iostream>
#include <iomanip>

void Marketplace::addSeller(std::shared_ptr<Seller> seller) {
    sellers.push_back(seller);
}

void Marketplace::addCustomer(std::shared_ptr<Customer> customer) {
    customers.push_back(customer);
}

void Marketplace::addProduct(std::shared_ptr<Product> product) {
    products.push_back(product);
}

void Marketplace::displaySellers() const {
    std::cout << "\nПродавцы:" << std::endl;
    for (const auto& seller : sellers) {
        seller->display();
    }
    std::cout << std::endl;
}

void Marketplace::displayCustomers() const {
    std::cout << "\nПокупатели:" << std::endl;
    for (const auto& customer : customers) {
        customer->display();
    }
    std::cout << std::endl;
}

void Marketplace::displayProducts() const {
    std::cout << "\nТовары:" << std::endl;
    for (const auto& product : products) {
        if (product->getQuantity() > 0) {
            product->display();
        }
    }
    std::cout << std::endl;
}

std::shared_ptr<Product> Marketplace::findProductById(int productId) {
    for (const auto& product : products) {
        if (product->getProductId() == productId) {
            return product;
        }
    }
    return nullptr;
}

std::shared_ptr<Customer> Marketplace::findCustomerById(int customerId) {
    for (const auto& customer : customers) {
        if (customer->getCustomerId() == customerId) {
            return customer;
        }
    }
    return nullptr;
}

bool Marketplace::processPurchase(int customerId, int productId, int quantity) {
    auto customer = findCustomerById(customerId);
    if (!customer) {
        std::cout << "Покупатель не найден" << std::endl;
        return false;
    }

    auto product = findProductById(productId);
    if (!product) {
        std::cout << "Товар не найден" << std::endl;
        return false;
    }

    if (product->getQuantity() < quantity) {
        std::cout << "Недостаточно товара на складе" << std::endl;
        return false;
    }

    double totalPrice = product->getPrice() * quantity;

    if (customer->makePayment(totalPrice)) {
        product->reduceQuantity(quantity);
        printReceipt(customer->getName(), product->getName(), quantity, totalPrice,
                    customer->getPaymentStrategy()->getPaymentMethod(),
                    customer->getBalance());
        return true;
    }
    return false;
}

void Marketplace::printReceipt(const std::string& customerName, const std::string& productName,
                               int quantity, double totalPrice, const std::string& paymentMethod,
                               double remainingBalance) const {
    std::cout << "\nЧек:" << std::endl;
    std::cout << "Покупатель: " << customerName << std::endl;
    std::cout << "Товар: " << productName << " x" << quantity << std::endl;
    std::cout << "Итого: ₽" << std::fixed << std::setprecision(2) << totalPrice << std::endl;
    std::cout << "Способ оплаты: " << paymentMethod << std::endl;
    std::cout << "Остаток: ₽" << remainingBalance << std::endl;
}
