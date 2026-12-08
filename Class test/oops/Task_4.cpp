#include<iostream>
#include<string>
using namespace std;

class Mobile 
{
    private:
        string brand;
        string model;
        int price;

    public:
    Mobile(string b, string m, int p)
    {
        brand=b;
        model=m;
        price=p;
    }

    void setprice(int n_price)
    {
        if(n_price>=0)
        {
        price= n_price;
        }else{
        cout<<"Invalid price";
        }
    }


    int getprice()
    {
        return price;
    }

    void display_mobile()
    {
        cout<<"Mobile brand is: " <<brand<< endl;
        cout<<"Mobile model is: " <<model<< endl;
        cout<<"Price is: " << price<< endl; 
    }
};

int main()
{
    Mobile m("Samsung", "F15", 15000);
    m.display_mobile();
    
    cout << "--- Updating price ---" << endl;
    m.setprice(20000);
    cout << "Updated price: " << m.getprice();

    cout << "\n--- Final mobile Details ---" << endl;
    m.display_mobile();

    return 0;

}