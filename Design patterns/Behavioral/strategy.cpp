
#include <iostream>
using namespace std;

// 1. Strategy Interface
class DiscountStrategy {
public:
    virtual double calculateDiscount(double price) = 0;

    virtual ~DiscountStrategy() {}
};

// 2. Concrete Strategy 1
class RegularDiscount : public DiscountStrategy {
public:
    double calculateDiscount(double price) override {
        return price;  // 0% discount
    }
};

// 3. Concrete Strategy 2
class PremiumDiscount : public DiscountStrategy {
public:
    double calculateDiscount(double price) override {
        return price * 0.90;  // 10% discount
    }
};

// 4. Concrete Strategy 3
class FestivalDiscount : public DiscountStrategy {
public:
    double calculateDiscount(double price) override {
        return price * 0.80;  // 20% discount
    }
};

// 5. Context Class
class ShoppingCart {
private:
    DiscountStrategy* strategy;

public:
    // Constructor
    ShoppingCart(DiscountStrategy* s) {
        strategy = s;
    }

    // Change discount strategy
    void setStrategy(DiscountStrategy* s) {
        strategy = s;
    }

    // Execute selected strategy
    void checkout(double price) {
        double finalPrice = strategy->calculateDiscount(price);

        cout << "Final Price: " << finalPrice << endl;
    }
};

// 6. Client (Main Function)
int main() {

    // Create strategy objects
    RegularDiscount regular;
    PremiumDiscount premium;
    FestivalDiscount festival;

    // Select Premium strategy
    ShoppingCart cart(&premium);

    cart.checkout(1000);

    // Change to Festival strategy
    cart.setStrategy(&festival);

    cart.checkout(1000);

    // change to regular strategy
    cart.setStrategy(&regular);

    cart.checkout(1000);

    return 0;
}
