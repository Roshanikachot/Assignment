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
        cout << "Flat No: " << flat_no << endl;
        cout << "Owner: " << owner << endl;
        cout << "Due: " << due << endl;
    }

    void print_receipt(Flat f) {
        cout << "=== RECEIPT ===" << endl;
        f.show();
        cout << "===============" << endl;
    }
};

int main() {
    cout << "--- Start of main ---" << endl;

    Flat flat_a(301, "Dev Solanki", 2500.0);
    Flat flat_b = flat_a;
    flat_b.due = 1000.0;

    cout << "Before receipt call:" << endl;
    flat_a.show();
    flat_b.show();

    flat_a.print_receipt(flat_a);

    cout << "--- Nested Blocks Start ---" << endl;
    {
        Flat f1(302, "Pooja Patel", 1400.0);
        f1.show();

        cout << "--- Inner Block Start ---" << endl;
        {
            Flat f2(303, "Yash Trivedi", 1900.0);
            Flat f3(304, "Diya Shah", 800.0);
            f2.show();
            f3.show();
        }
        cout << "--- Inner Block End ---" << endl;
    }
    cout << "--- Nested Blocks End ---" << endl;

    cout << "--- End of main ---" << endl;
    return 0;
}