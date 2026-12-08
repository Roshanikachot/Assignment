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
        cout << ", Guest: " << guest << endl;
        cout << ", Nights: " << nights << endl;
    }
};

class StandardRoom : public Room {
public:
    bool breakfast;

    void printAll() {
        show();
        cout << "Breakfast Included: " << (breakfast ? "Yes" : "No") << endl;
    }
};

class DeluxeRoom : public Room {
public:
    double ac_charge;

    void showDeluxe() {
        cout << "AC Charge: Rs." << ac_charge << endl;
    }

    void printAll() {
        show();
        showDeluxe();
    }
};

class SuiteRoom : public DeluxeRoom {
public:
    bool has_lounge;

    void printAll() {
        show();
        showDeluxe();
        cout << "Has Lounge: " << (has_lounge ? "Yes" : "No") << endl;
    }
};

double basic_bill(const Room& r, double rate) {
    return r.nights * rate;
}

int main() {
    StandardRoom sr;
    sr.room_no = 101;
    sr.guest = "Aarav";
    sr.nights = 2;
    sr.breakfast = true;

    DeluxeRoom dr;
    dr.room_no = 202;
    dr.guest = "Diya";
    dr.nights = 3;
    dr.ac_charge = 500.0;

    SuiteRoom suite;
    suite.room_no = 301;
    suite.guest = "Kabir";
    suite.nights = 1;
    suite.ac_charge = 1000.0;
    suite.has_lounge = true;

    cout << "Standard Room Bill: Rs." << basic_bill(sr, 1500) << endl;
    cout << "Deluxe Room Bill: Rs." << basic_bill(dr, 2500) << endl;
    cout << "Suite Room Bill: Rs." << basic_bill(suite, 4000) << endl;

    return 0;
}