/* B3
Write a program that reads exam scores into a vector<double>
until the user enters a negative number, then reports how many scores there are, their average,
and how many are strictly above the average. Handle the no-scores case.
*/
//No AI used

#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<double> scores;
    double input;

    cout << "Enter exam scores. \nEnter a negative number to stop.\n\n";

    cin >> input;
    while (input >= 0)
    {
        scores.push_back(input); //inserts element into vector and puts at the end. Source: https://www.geeksforgeeks.org/cpp/vector-push-back-cpp-stl/
        cin >> input;
    }

    if (scores.empty()) //just checks if anything in array
    {
        cout << "No scores were entered.";
        return 0;
    }

    //get sum and average
    double sum = 0;
    for (int i = 0; i < (int)scores.size(); i++)
        sum += scores[i];

    double average = sum/scores.size();

    // get amount above average
    int aboveAvg = 0;
    for (int i = 0; i < (int)scores.size(); i++)
        if (scores[i] > average)
            aboveAvg++;

    //Output
    cout << "Exam Score Report";

    cout << "Number of scores: " << scores.size() << endl;
    cout << "Average score: " << average << endl;
    cout << "Above average scores: " << aboveAvg << endl;

    return 0;
}
