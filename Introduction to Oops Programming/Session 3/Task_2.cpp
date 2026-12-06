#include <iostream>
#include <string>
using namespace std;

class Flat {
public:
    int flat_no;
    string owner;
    double due;

    Flat() {
        flat_no = 0;
        owner = "Vacant";
        due = 0.0;
    }

    Flat(int no, string name, double amount) {
        flat_no = no;
        owner = name;
        due = amount;
    }

    Flat(const Flat& other) {
        flat_no = other.flat_no;
        owner = other.owner + " (copy)";
        due = other.due;
        cout << "Copy constructor called" << endl;
    }

    void show() {
        cout << "Flat No: " << flat_no << endl;
        cout << "Owner: " << owner << endl;
        cout << "Due: " << due << endl;
    }
};

int main() {
    Flat f1(102, "Meera Desai", 1800.0);
    Flat f2 = f1;

    f2.due = 500.0;

    cout << "flat_a: ";
    f1.show();

    cout << "flat_b: ";
    f2.show();

    return 0;
}