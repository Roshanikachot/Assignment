#include<iostream>
#include<string>
using namespace std;


class Student{
    private:
        string name;
        int roll_no;
        float marks;

public:
Student(string n, int r, float m)
{
    name = n;
    roll_no = r;
    marks= m;

}

int display_detils()
{
    cout<<"Name is:  "<< name <<endl;
    cout<<"Roll no  is:  "<<roll_no<<endl;
    cout<<"marks is:  "<<marks<<endl;

    cout<<endl;
}


};

int main()
{
    Student s1("Roshani",101,85);
    Student s2("priya",102,92);

    s1.display_detils();
    s2.display_detils();

    return 0;
}