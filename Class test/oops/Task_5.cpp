#include<iostream>
#include<string>
using namespace std;

class product
{
    private:
        string product_name;
        int product_id;
        int quantity;

    public:
    product(string p_name, int p_id, int q)
    {
        product_name= p_name;
        product_id=p_id;
        quantity=q;
    }

    void addstock(int n)
    {
        if(n>0) {
            quantity += n;
            cout << "Add Stock: " << n << endl;
        }else {
            cout << "Invalid number!" << endl;
        }
    }

    void sellproduct(int n)
    {

    if(n>0 && n<=quantity) {
            quantity -= n;
            cout << "Selling is: " << n << endl;
        }

    }

     int get_quantity()
    {
         return quantity;
    }

    void display()
    {
        cout<<"Product Name: " <<product_name<< endl;
        cout<<"Product id: " <<product_id<< endl;
        cout<<"Quantity is: " <<quantity<< endl;
    }
};

int main()
{
    product p("chocolate",5,150);
    p.display();

    p.addstock(10);
    p.sellproduct(2);
    cout << "Final Stock: " << p.get_quantity() << endl;   
    return 0;

}