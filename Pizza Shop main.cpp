#include <iostream>

using namespace std;
int pizza1;
int pizza2;
int pizza3;
int pizza4;
int topping;
string delivery;
double smallpizzas;
double mediumpizzas;
double largepizzas;
double topups;
double Totalcost;
double Tax = 0;
double subtotal;
double deliverycost = 0;
double deliveryfee = 35.0;
void capturedetails()
{
    cout<<"**********Mario's Pizzeria - Order System**********"<<endl;
    cout<<"Enter number of small Pizzas:"<<endl;
    cin>>pizza1;
    cout<<"Enter number of medium Pizzas:"<<endl;
    cin>>pizza2;
    cout<<"Enter number of large Pizzas:"<<endl;
    cin>>pizza3;
    cout<<"Enter number of extra toppings:"<<endl;
    cin>>topping;
    cout<<"Delivery Required? (YES / NO)"<<endl;
    cin>>delivery;


}
void calculations()
{
    cout<<"**********ORDER RECEIPT**********"<<endl;

    smallpizzas = pizza1 * 80;
    cout<<"Small Pizza Toatal: R"<<smallpizzas<<endl;
    mediumpizzas = pizza2 * 120;
    cout<<"Medium Pizza Toatal: R"<<mediumpizzas<<endl;
    largepizzas = pizza3 * 160;
    subtotal = smallpizzas + mediumpizzas + largepizzas;
    cout<<"Sub Total: R"<<subtotal<<endl;
    cout<<"Large Pizza Toatal: R"<<largepizzas<<endl;
    topups = topping * 15;
    cout<<"Extra Topping Toatal: R"<<topups<<endl;
    if(delivery == "yes" || delivery == "YES")
    {
        deliverycost = deliveryfee;
    }

    else{
        deliverycost = 0;
    }
    cout<<"Delivery Fee: R"<<deliverycost<<endl;
    Tax = 0.15 * subtotal;
    cout<<"Tax(15%): R"<<Tax<<endl;
    cout<<"-----------------------------"<<endl;
    Totalcost = subtotal + topups +  deliverycost + Tax ;
    cout<<"Total Cost: R"<<Totalcost<<endl;
}







int main()
{
    capturedetails();
    calculations();
    return 0;
}
