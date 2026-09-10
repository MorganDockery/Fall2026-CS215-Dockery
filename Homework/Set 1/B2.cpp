/* B2
Write a trip fuel-cost estimator built from at least three functions besides
main : one that reads and validates a positive number, re-prompting on zero or a negative (you
may assume the user types numbers), one that computes the fuel cost of a trip from miles, miles-
per-gallon, and price per gallon, and one that prints the report. main should read like a summary
of the program.
*/
//No AI used

#include <iostream>
#include <iomanip>

using namespace std;

// Check if number is positive. Prompt if zero or less.
double getPositive(const string &prompt)    //take prompt from main
{
    double value;
    do {
        cout << prompt;
        cin >> value;
        if (value <= 0) // 0 or less
            cout << "Value must be over zero. Please try again.\n";
        } while (value <= 0);   //repeat while input is under 0
    return value;
}


//Get total fuel cost of trip
double findCost(double miles, double mpg, double pricePerGallon)
{
    double gallonsNeeded = miles/mpg;
    return gallonsNeeded * pricePerGallon;
}

//Cost report/main output

void printReport(double miles, double mpg, double pricePerGallon, double totalCost)
{
    cout << fixed << setprecision(2);    //cents
    cout <<"\n\nFuel Cost Report \n";
    cout << "Distance = " << miles << " miles \n";
    cout << "Fuel efficiency = " << mpg << " Miles per Gallon \n";
    cout << "Price per gallon = $" << pricePerGallon << " \n";
    cout << "Gallons needed = " << miles/mpg << " \n";
    cout << "Estimated cost = $" << totalCost <<"\n";
}
int main()
{
    double miles = getPositive("Enter trip distance (miles): ");
    double mpg = getPositive("Enter fuel efficiency (miles per gallon): ");
    double pricePerGallon = getPositive("Enter price per gallon: $");

    double totalCost = findCost(miles, mpg, pricePerGallon);

    printReport(miles, mpg, pricePerGallon, totalCost);

    return 0;
}
