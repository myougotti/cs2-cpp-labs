#include <iostream>
#include <iomanip>
#include <string>
#include "mortgage.h"

using namespace std;

void get_input(double& loan, double& annIntRate, int& years);  // Fixed parameter list

int main()
{
    double loan;           // Amount of the loan
    double annIntRate;     // Annual interest rate
    int years;            // Length of the loan in years
    Mortgage mort;        // Create a Mortgage object

    get_input(loan, annIntRate, years);  // Fixed function call

    // Process the data
    mort.set_loan_amt(loan);          // sets amount of the loan
    mort.set_rate(annIntRate);        // sets annual interest rate
    mort.set_years(years);            // sets length of the loan in years

    mort.display_payment_info();

    return 0;
}

void get_input(double& loan, double& annIntRate, int& years)
{
    loan = 0;
    annIntRate = 0;
    years = 0;

    // Get the loan amount
    while (loan <= 0)  // Fixed condition
    {
        cout << "\n Mortgage amount must be > 0.";
        cout << "\n Enter the amount of the mortgage: $";
        cin  >> loan;
    }

    // Get the annual interest rate. Must be positive
    while (annIntRate <= 0)
    {
        cout << "\n Interest rate must be > 0.";
        cout << "\n Enter the annual interest rate (example 3.5% as 3.5): ";
        cin  >> annIntRate;
    }

    // Get the length of the loan in years. Must be > 10
    while (years < 10)
    {
        cout << "\n Years must be 10 or more.";
        cout << "\n Enter the duration in years: ";
        cin  >> years;  // Fixed variable
    }
}
