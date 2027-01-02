
#include <iostream>
#include <string>
using namespace std;

// 1. Product Interface
class Payment {
public:
    virtual void pay() = 0;

    virtual ~Payment() {}
};

// 2. Concrete Product 1
class UPI : public Payment {
public:
    void pay() override {
        cout << "Payment through UPI" << endl;
    }
};

// 3. Concrete Product 2
class CreditCard : public Payment {
public:
    void pay() override {
        cout << "Payment through Credit Card" << endl;
    }
};

// 4. Concrete Product 3
class PayPal : public Payment {
public:
    void pay() override {
        cout << "Payment through PayPal" << endl;
    }
};

// 5. Factory Class
class PaymentFactory {
public:
    static Payment* createPayment(string type) {

        if (type == "UPI") {
            return new UPI();
        }

        else if (type == "CARD") {
            return new CreditCard();
        }

        else if (type == "PAYPAL") {
            return new PayPal();
        }

        return nullptr;
    }
};

// 6. Main Function (Client)
int main() {

    // Ask factory to create UPI object
    Payment* p = PaymentFactory::createPayment("UPI");

    // Check whether object was created
    if (p != nullptr) {

        // Call object's function
        p->pay();

        // Destroy object and free memory
        delete p;
    }
    else {
        cout << "Invalid Payment Type" << endl;
    }

    return 0;
}