#include <iostream>
using namespace std;

int main() 
{
    int n;
    float kg;
    float bill;
    float totalRevenue = 0;
    cout << "Enter number of customers: ";
    cin >> n;
    for (int i = 0; i < n; i++) 
    {
        cout << "\nCustomer " << (i + 1);
        cout << "\nEnter weight of clothes (kg): ";
        cin >> kg;
        bill = kg * 120;
        if (bill > 2500) 
        {
            float discount = bill * 0.10;
            bill = bill - discount;
            cout << "Discount Applied ";
        } 
        else 
        {
               cout << "No discount applied.";
        }
        cout << "\nFinal Bill: " << bill;
        totalRevenue = totalRevenue + bill;
    }
    cout << "\nTotal Revenue: " << totalRevenue;

    return 0;
}