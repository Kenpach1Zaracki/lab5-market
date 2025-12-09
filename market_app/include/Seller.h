#ifndef SELLER_H
#define SELLER_H

#include <string>

class Seller {
private:
    std::string name;
    int sellerId;
    static int nextId;

public:
    Seller(const std::string& name);

    std::string getName() const;
    int getSellerId() const;

    void display() const;
};

#endif
