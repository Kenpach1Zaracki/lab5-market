#include <iostream>
#include <memory>
#include "include/Marketplace.h"
#include "include/Seller.h"
#include "include/Customer.h"
#include "include/Product.h"
#include "include/PaymentStrategy.h"

int main() {
    Marketplace marketplace;

    auto seller1 = std::make_shared<Seller>("Магазин техники");
    auto seller2 = std::make_shared<Seller>("Книжный магазин");
    auto seller3 = std::make_shared<Seller>("Магазин одежды");

    marketplace.addSeller(seller1);
    marketplace.addSeller(seller2);
    marketplace.addSeller(seller3);

    auto product1 = std::make_shared<Product>("Ноутбук", 999.99, 5, seller1->getSellerId());
    auto product2 = std::make_shared<Product>("Смартфон", 699.99, 10, seller1->getSellerId());
    auto product3 = std::make_shared<Product>("Книга по C++", 49.99, 15, seller2->getSellerId());
    auto product4 = std::make_shared<Product>("Книга по Python", 39.99, 20, seller2->getSellerId());
    auto product5 = std::make_shared<Product>("Футболка", 19.99, 50, seller3->getSellerId());
    auto product6 = std::make_shared<Product>("Джинсы", 59.99, 30, seller3->getSellerId());

    marketplace.addProduct(product1);
    marketplace.addProduct(product2);
    marketplace.addProduct(product3);
    marketplace.addProduct(product4);
    marketplace.addProduct(product5);
    marketplace.addProduct(product6);

    auto customer1 = std::make_shared<Customer>("Алиса", 2000.00);
    auto customer2 = std::make_shared<Customer>("Борис", 500.00);
    auto customer3 = std::make_shared<Customer>("Артём", 100.00);

    marketplace.addCustomer(customer1);
    marketplace.addCustomer(customer2);
    marketplace.addCustomer(customer3);

    CashPayment cash;
    CardPayment card;
    CryptoPayment crypto;

    marketplace.displaySellers();
    marketplace.displayCustomers();
    marketplace.displayProducts();

    customer1->setPaymentStrategy(&cash);
    marketplace.processPurchase(customer1->getCustomerId(), product1->getProductId(), 1);

    customer2->setPaymentStrategy(&card);
    marketplace.processPurchase(customer2->getCustomerId(), product3->getProductId(), 2);

    customer3->setPaymentStrategy(&crypto);
    marketplace.processPurchase(customer3->getCustomerId(), product2->getProductId(), 1);

    customer3->setPaymentStrategy(&cash);
    marketplace.processPurchase(customer3->getCustomerId(), product5->getProductId(), 1);

    customer1->setPaymentStrategy(&crypto);
    marketplace.processPurchase(customer1->getCustomerId(), product6->getProductId(), 2);

    std::cout << "\n--- Итоговое состояние ---\n" << std::endl;
    marketplace.displayCustomers();
    marketplace.displayProducts();

    return 0;
}
