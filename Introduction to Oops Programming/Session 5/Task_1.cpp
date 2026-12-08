#include <iostream>
#include <string>
using namespace std;

class Room {
public:
    int room_no;
    string guest;
    int nights;

    void show() {
        cout <<"Room No: " << room_no <<endl;
        cout <<"Guest: " << guest << endl;
        cout <<"Nights: " << nights << endl;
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
};

int main() {
    Room r;
    r.room_no = 101;
    r.guest = "Aarav";
    r.nights = 2;

    r.show();
    cout << "Bill (rate only): " << r.bill(2000) << endl;
    cout << "Bill (with 10% discount): " << r.bill(2000, 10) << endl;
    cout << "Bill (with 10% discount & 12% GST): " << r.bill(2000, 10, 12) << endl;

    return 0;
}