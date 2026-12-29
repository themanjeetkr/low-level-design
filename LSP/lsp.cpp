#include <iostream>
using namespace std;

class Bird {
public:
    virtual void eat() {
        cout << "Bird is eating" << endl;
    }

    virtual ~Bird() = default;
};

class FlyingBird : public Bird {
public:
    virtual void fly() {
        cout << "Bird is flying" << endl;
    }
};

class Sparrow : public FlyingBird {
public:
    void fly() override {
        cout << "Sparrow is flying" << endl;
    }
};

class Penguin : public Bird {
public:
    void eat() override {
        cout << "Penguin is eating" << endl;
    }
};

int main() {

    Sparrow s;
    Penguin p;

    s.eat();
    s.fly();

    p.eat();

    return 0;
}