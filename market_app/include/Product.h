#ifndef PRODUCT_H
#define PRODUCT_H

#include <string>

class Product {
private:
    std::string name;
    double price;
    int quantity;
    int sellerId;
    int productId;
    static int nextId;

public:
    Product(const std::string& name, double price, int quantity, int sellerId);

    std::string getName() const;
    double getPrice() const;
    int getQuantity() const;
    int getSellerId() const;
    int getProductId() const;

    void setQuantity(int newQuantity);
    bool reduceQuantity(int amount);

    void display() const;
};

#endif
