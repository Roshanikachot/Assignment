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

    ~Flat() {
        cout << "Flat closed: " << flat_no << endl;
    }

    void show() {
        cout << "Flat No: " << flat_no <<endl;
        cout<< "Owner: " << owner << endl;
        cout << "Due: " << due << endl;
    }
};

int main() {
    cout << "--- Before Outer Block ---" << endl;
    {
        Flat f1(201, "Rohan Shah", 1200.0);
        f1.show();

        cout << "--- Before Inner Block ---" << endl;
        {
            Flat f2(202, "Kabir Joshi", 2100.0);
            Flat f3(203, "Neha Mehta", 950.0);
            f2.show();
            f3.show();
        }
        cout << "--- After Inner Block ---" << endl;
    }
    cout << "--- After Outer Block ---" << endl;

    return 0;
}