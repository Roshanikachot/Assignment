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

    void show() {
        cout << "Flat No: " << flat_no <<endl;
        cout << "Owner: " << owner <<endl;
        cout << "Due: " << due << endl;
    }
};

int main() {
    Flat f;
    Flat f1(101, "Aarav Patel", 1500.0);

    f.show();
    f1.show();

    return 0;
}