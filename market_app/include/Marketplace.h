#ifndef MARKETPLACE_H
#define MARKETPLACE_H

#include <vector>
#include <memory>
#include "Seller.h"
#include "Customer.h"
#include "Product.h"

class Marketplace {
private:
    std::vector<std::shared_ptr<Seller>> sellers;
    std::vector<std::shared_ptr<Customer>> customers;
    std::vector<std::shared_ptr<Product>> products;

public:
    void addSeller(std::shared_ptr<Seller> seller);
    void addCustomer(std::shared_ptr<Customer> customer);
    void addProduct(std::shared_ptr<Product> product);

    void displaySellers() const;
    void displayCustomers() const;
    void displayProducts() const;

    std::shared_ptr<Product> findProductById(int productId);
    std::shared_ptr<Customer> findCustomerById(int customerId);

    bool processPurchase(int customerId, int productId, int quantity);
    void printReceipt(const std::string& customerName, const std::string& productName,
                     int quantity, double totalPrice, const std::string& paymentMethod,
                     double remainingBalance) const;
};

#endif
