#include <iostream>
using namespace std;

int main()
{
    double rent, phones, internet, utilities, cable;
    double monthlyTotal, annualTotal;

    cout << "Enter your monthly rent or mortgage payment: ";
    cin >> rent;

    cout << "Enter your monthly phone cost: ";
    cin >> phones;

    cout << "Enter your monthly internet cost: ";
    cin >> internet;

    cout << "Enter your monthly utility cost: ";
    cin >> utilities;

    cout << "Enter your monthly cable cost: ";
    cin >> cable;

    monthlyTotal = rent + phones + internet + utilities + cable;
    annualTotal = monthlyTotal * 12;

    cout << "Your total monthly expenses are: $" << monthlyTotal << endl;
    cout << "Your total annual expenses are: $" << annualTotal << endl;

    return 0;
}