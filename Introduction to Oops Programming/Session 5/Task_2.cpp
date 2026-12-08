#include <iostream>
#include <string>
using namespace std;

class Room {
public:
    int room_no;
    string guest;
    int nights;

    void show() {
        cout << "Room No: " << room_no <<endl;
        cout << "Guest: " << guest <<endl;
        cout << "Nights: " << nights << endl;
    }

    virtual double tariff() {
        return 1000.0;
    }
};

class StandardRoom : public Room {
public:
    bool breakfast;

    double tariff() override {
        return 1500.0 + (breakfast ? 200.0 : 0.0);
    }
};

class DeluxeRoom : public Room {
public:
    double ac_charge;

    double tariff() override {
        return 2500.0 + ac_charge;
    }
};

class SuiteRoom : public DeluxeRoom {
public:
    bool has_lounge;

    double tariff() override {
        return 4000.0 + (has_lounge ? 500.0 : 0.0);
    }
};

int main() {
    Room r;
    r.room_no = 100;
    r.guest = "Rohan";
    r.nights = 1;

    StandardRoom sr1;
    sr1.room_no = 101;
    sr1.guest = "Aarav";
    sr1.nights = 2;
    sr1.breakfast = true;

    DeluxeRoom dr1;
    dr1.room_no = 201;
    dr1.guest = "Diya";
    dr1.nights = 3;
    dr1.ac_charge = 500.0;

    SuiteRoom suite1;
    suite1.room_no = 301;
    suite1.guest = "Kabir";
    suite1.nights = 1;
    suite1.ac_charge = 1000.0;
    suite1.has_lounge = true;

    cout << "Room tariff: " << r.tariff() << endl;
    cout << "StandardRoom tariff: " << sr1.tariff() << endl;
    cout << "DeluxeRoom tariff: " << dr1.tariff() << endl;
    cout << "SuiteRoom tariff: " << suite1.tariff() << endl;

    return 0;
}