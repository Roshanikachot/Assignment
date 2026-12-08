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
        cout << "Guest: " << guest << endl;
        cout << "Nights: " << nights << endl;
    }
};

class StandardRoom : public Room {
public:
    bool breakfast;

    void showStandard() {
        show();
        cout << "Breakfast Included: " << (breakfast ? "Yes" : "No") << endl;
    }
};

int main() {
    StandardRoom sr;
    sr.room_no = 101;
    sr.guest = "Aarav";
    sr.nights = 2;
    sr.breakfast = true;

    sr.showStandard();
    return 0;
}