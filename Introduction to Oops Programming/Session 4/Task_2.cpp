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

    void printAll() {
        show();
        cout << "AC Charge: Rs." << ac_charge << endl;
    }
};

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

    cout << "--- Standard Room ---" << endl;
    sr.printAll();

    cout << "--- Deluxe Room ---" << endl;
    dr.printAll();

    return 0;
}