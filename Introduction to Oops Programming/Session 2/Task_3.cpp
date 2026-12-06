#include <iostream>
#include <string>
using namespace std;

class Flat {
public:
    int flat_no;
    string owner;
    double due;

    void show() {
        cout << "Flat No: " << flat_no << endl;
        cout << "Owner: " << owner << endl;
        cout << "Due: " << due << endl;
    }

    void pay_due(double amount) {
        if (amount <= 0) {
            return;
        }
        due -= amount;
        if (due < 0) {
            due = 0;
        }
    }

    void add_fine(double amount) {
        if (amount > 0) {
            due += amount;
        }
    }
};

int main() {
    Flat flats[5];
    string names[5] = {"Rohan Shah", "Meera Desai", "Kabir Joshi", "Neha Mehta", "Dev Solanki"};
    double initialDues[5] = {800.0, 1450.0, 2200.0, 650.0, 2900.0};

    for (int i = 0; i < 5; i++) {
        flats[i].flat_no = 101 + i;
        flats[i].owner = names[i];
        flats[i].due = initialDues[i];
    }

    cout << "--- Society Register ---" << endl;
    double totalDue = 0.0;
    for (int i = 0; i < 5; i++) {
        flats[i].show();
        totalDue += flats[i].due;
    }

    cout << "Total Outstanding Due: " << totalDue << endl;

    return 0;
}