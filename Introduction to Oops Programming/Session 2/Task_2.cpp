#include <iostream>
#include <string>

using namespace std;

class Flat {

    public:
        int flat_no;
        string owner;
        double due;

void show() {
cout << "Flat No: " << flat_no<< endl;
cout << "Owner: " << owner <<endl;
cout << "Due: " << due << endl;
}

void pay_due(double amount) {
    if (amount > 0) {
        due -= amount;
        if (due < 0.0) {
            due = 0.0;
        }
    }
}

void add_fine(double amount) {
    if (amount > 0) {
        due += amount;
    }
}

};


int main() {
    Flat f1;
    f1.flat_no = 101;
    f1.owner = "Aarav Mehta";
    f1.due = 1200.0;

    cout << "Initial:\n";
    f1.show();

    f1.pay_due(500.0);
    cout << "After paying 500:\n";
    f1.show();

    f1.pay_due(5000.0);
    cout << "After paying 5000:\n";
    f1.show();

    f1.add_fine(200.0);
    cout << "After adding fine 200:\n";
    f1.show();

    return 0;
}