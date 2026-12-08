#include<iostream>
#include<string>
using namespace std;

class employee{
     
    private:
    string employee_name;
    int employee_id;
    float salary;


    public:
    employee(string name, int id, float sal)
    {
        employee_name= name;
        employee_id= id;
        salary= sal;
    }

    void setsalary(float n_salary)
    {
        if(n_salary>=0)
        {
        salary= n_salary;
        }else{
        cout<<"Invalid Salary Amount";
        }
    }


    float getsalary()
    {
        return salary;
    }


    void display()
    {
        cout<<"Emloyee Name: " <<employee_name<< endl;
        cout<<"Emloyee id: " <<employee_id<< endl;
        cout<<"Salary is: " <<salary<< endl;
    }   
};

int main() {
    employee emp1("Aarav", 201, 35000);
    emp1.display();

    cout << "\n--- Updating Salary ---" << endl;
    emp1.setsalary(42000);
    cout << "Updated Salary: " << emp1.getsalary();

    cout << "\n--- Final Employee Details ---" << endl;
    emp1.display();

    return 0;
}