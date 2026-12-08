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
        cout << "Guest: " << guest  <<endl;
        cout << "Nights: " << nights << endl;
    }
};

class DeluxeRoom : public Room {
public:
    double ac_charge;

    void showDeluxe() {
        cout << "AC Charge: Rs." << ac_charge << endl;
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

int main() {
    SuiteRoom suite;
    suite.room_no = 301;
    suite.guest = "Kabir";
    suite.nights = 1;
    suite.ac_charge = 1000.0;
    suite.has_lounge = true;

    suite.printAll();
    return 0;
}