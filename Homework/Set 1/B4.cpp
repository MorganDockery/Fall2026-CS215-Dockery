/* B4
Use this sorted array:
const int SIZE = 20;
int data[SIZE] = {3, 7, 11, 16, 21, 24, 30, 35, 41, 44,
50, 55, 61, 67, 72, 78, 83, 88, 94, 99};

Implement both linear search and binary search, each counting how many comparisons against
array elements it makes. Count one comparison each time an element is examined, so one binary-
search probe counts once. Search for 3 , 55 , and 99 with both, and print a small table: target,
linear comparisons, binary comparisons. Below the table, in a comment or in your test-evidence
PDF, answer in 2 to 3 sentences: what pattern do the counts show, and when would linear search
still be the reasonable choice? (This is deck 0.2's counting idea, now in your own code; it
becomes Big-O notation in week 3.)
*/
//No AI used

#include <iostream>
#include <iomanip>

using namespace std;

//Linear search
int linearSearch(const int arr[], int size, int target, int &comparisons)
{
    comparisons = 0;
    for (int i = 0; i < size; i++)
    {
        comparisons++;
        if (arr[i] == target)   //go through one at a time
            return i;
    }
    return -1;  //confirms end of program
}

//Binary Search
int binarySearch(const int arr[], int size, int target, int &comparisons)
{
    int first = 0;
    int last = size - 1;
    comparisons = 0;

    while (first <= last)
    {
        int mid = (first + last) / 2;
        comparisons++;      //If 1, then only one comparison used

        if (arr[mid] == target) //if average = target
            return mid;
        else if (arr[mid] < target) //if target greater, search right half
            first = mid + 1;
        else    //if target lower, search left half
            last = mid - 1;
    }
    return -1;
}

int main()
{
    const int SIZE = 20;
    int data[SIZE] = {3, 7, 11, 16, 21, 24, 30, 35, 41, 44,
    50, 55, 61, 67, 72, 78, 83, 88, 94, 99};
    int targets[] = {3, 55, 99};
    int linComp, binComp;   //separate vars for each comparison

    for (int i = 0; i < 3; i++) //repeat 3 times for each number
    {
        linearSearch(data, SIZE, targets[i], linComp);
        binarySearch(data, SIZE, targets[i], binComp);

        cout << "Target: " << targets[i] << endl;
        cout << "Linear Searches: " << linComp << endl;
        cout << "Binary Searches: " << binComp << "\n\n" << endl;

        // Overall pattern of Linear being better for smaller numbers, and binary being better for larger numbers.
        // Linear search would still be reasonable in unorganized data.

    }

    return 0;
}
