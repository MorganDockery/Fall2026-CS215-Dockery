/* B1
Write a program that reads integer temperature readings until
the user enters -999 , then reports the count, sum, average, lowest, and highest of the readings.
-999 is only the stop signal, not a reading; readings can be any other integer, including negative
ones. If no readings were entered, say so instead of computing. Compute the average as a
double so it is not truncated ( 73.2 , not 73 ); any reasonable decimal formatting is fine.
*/
//No AI used

#include <iostream>
#include <iomanip> //Input-output manipulation

using namespace std;

int main()
{
    int readNum;
    int counted = 0;    //named counted instead of count due to potentially being a function
    int sum = 0;
    int lowest, highest;

    cout << "Enter temperature readings (Farenheit). \nEnter -999 to quit program.\n\n";
    cin >> readNum; //get var from input

    while (readNum != -999) // non-ending input
    {
        if (counted == 0) //new usage/start
        {
            lowest = readNum;
            highest = readNum;  //set variables for highest and lowest
        }

        counted++;
        sum += readNum; //total of all temperatures

        if (readNum < lowest) lowest = readNum; //less than, non less or equal to
        if (readNum > highest) highest = readNum; //more than, not more or equal to

        cin >> readNum; //Keep asking for input until break
    }

    if (counted == 0) //instant -999 for input
    {
        cout << "No numbers were entered\n";
    }

    else
    {
        double average = static_cast<double>(sum) / counted;

        cout << fixed << setprecision(1); //setprecision sets variable to a tenth
        cout << "Temperature Report:\n\n";
        cout << "Count - " << counted << endl;
        cout << "Sum - " << sum << endl;
        cout << "Average - " << average << endl;
        cout << "Lowest - " << lowest << endl;
        cout << "Highest - " << highest << endl;
    }
}
