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

    double bill(double rate) {
        return nights * rate;
    }

    double bill(double rate, double discount_percent) {
        double base = nights * rate;
        return base - (base * discount_percent / 100.0);
    }

    double bill(double rate, double discount_percent, double gst_percent) {
        double discounted = bill(rate, discount_percent);
        return discounted + (discounted * gst_percent / 100.0);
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
    StandardRoom sr1;
    sr1.room_no = 101;
    sr1.guest = "Aarav";
    sr1.nights = 2;
    sr1.breakfast = true;

    StandardRoom sr2;
    sr2.room_no = 102;
    sr2.guest = "Meera";
    sr2.nights = 1;
    sr2.breakfast = false;

    DeluxeRoom dr1;
    dr1.room_no = 201;
    dr1.guest = "Diya";
    dr1.nights = 3;
    dr1.ac_charge = 500.0;

    DeluxeRoom dr2;
    dr2.room_no = 202;
    dr2.guest = "Vihaan";
    dr2.nights = 2;
    dr2.ac_charge = 300.0;

    SuiteRoom suite1;
    suite1.room_no = 301;
    suite1.guest = "Kabir";
    suite1.nights = 1;
    suite1.ac_charge = 1000.0;
    suite1.has_lounge = true;

    SuiteRoom suite2;
    suite2.room_no = 302;
    suite2.guest = "Ananya";
    suite2.nights = 4;
    suite2.ac_charge = 1000.0;
    suite2.has_lounge = false;

    Room* rooms[6] = {&sr1, &sr2, &dr1, &dr2, &suite1, &suite2};

    double total_daily_income = 0.0;
    for (int i = 0; i < 6; i++) {
        double t = rooms[i]->tariff();
        cout << "Room " << rooms[i]->room_no << " (" << rooms[i]->guest << ") Tariff: " << t << endl;
        total_daily_income += t;
    }

    cout << "Total Daily Income: " << total_daily_income << endl;

    return 0;
}