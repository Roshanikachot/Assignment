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
        cout << "Owner: " << owner<<endl;
        cout << "Due: " << due << endl;
    }
};

int main() {
    Flat f1;
    f1.flat_no = 101;
    f1.owner = "Roshani Patel";
    f1.due = 1500.0;

    f1.show();

    return 0;
}