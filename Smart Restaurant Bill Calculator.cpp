// Smart Restaurant Bill Calculator.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

class BillCalculator
{
public:
    int calculateBill(int burger_price, int pizza_price)
    {
        return burger_price + pizza_price;
    }
    double calculateBill(double food_total, double tax_rate)
    {
        return food_total * (1 + tax_rate);
    }
    double calculateBill(double food_total, double tax_rate, double discount)
    {
        return food_total * (1 + tax_rate) - discount;
    }
};

int main()
{
    BillCalculator object;

    double input_burger;
    double input_pizza;
    double input_tax;
    double input_discount;

    cout << "Enter burger price: ";
    cin >> input_burger;
    cout << "Enter pizza price: ";
    cin >> input_pizza;
    cout << "Enter tax: ";
    cin >> input_tax;
    cout << "Enter discount: ";
    cin >> input_discount;

    int food_total = object.calculateBill(input_burger, input_pizza);
    double total_with_tax = object.calculateBill((double)food_total, input_tax);
    double final_total = object.calculateBill((double)food_total, input_tax, input_discount);

    cout << "Food Total: " << food_total << endl;
    cout << "Total With Tax: " << total_with_tax << endl;
    cout << "Total After Tax and Discount: " << final_total << endl;

    return 0;
}
