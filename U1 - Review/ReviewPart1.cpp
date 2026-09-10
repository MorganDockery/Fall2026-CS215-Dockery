//This is a comment
//Part 1 - The program shape

/*  Skeleton of every program shares #include, main, and return

    #include - pulls in a library. iostream provides cin and cout

    main is where execution starts, int says that it hands back an integer (return 0)
    const marks a value that never changes
    if/else chooses a path, while and for are designed to be loops


    Function is a named block of statements for a task. Outside of main (example: double average (variable type, var name) {}.
    Function prototype must be set before main.
    Argument - Putting the variables into the function (example: cout << average(90, 85);
    Variables changing in a function doesn't effect main. To have it effect main, use the return function.

    Reference - Second name for a variable that already exists. Writing & after the type in a parameter list (void addBonus(int &score))
    makes the parameter a reference to the caller's argument, so whatever the function does to it happens to the original.

    An array is a group of variables by the same type, stored under one name, grouped by brackets [].
    Example: int tests[SIZE] = (87, 75, 98, 100, 82); cout << tests[0] prints 87, tests[3] refers to 100 (0 is 1).
    Do not write past the end of the array, it will cause corruption.
    Arrays must be predefined. You can't calculate for a variable.
    Cannot name a function after a function
    array[#] - # is the size of the array

    Vector - a contrained from the standard template library. Example - #include <vector>   vector<int> scores;
    push_back grows vector to add a value
    Compared to arrays, vectors don't have fixed size, know their length (v.size()), can copy all elements (v2 = v1)

    strings hold characters, know their length (length()), comes with substr(), + (joining), and ++ (comparing the text)
    substr(4, 4) First four is 4 characters in (example: "Ada Lovelace" starts at " "),
    second 4 is how many chars to print (would just print "Love")

*/

// Part 2 - Searching & Sorting

/*
    Linear search - step-by-step method for finding a value in a collection.
    Start at subscript 0, compare each element to target, stop when found or out of array

    Binary search - check the middle element. If smaller, search right half, larger, search left. Array must be sorted

    Selection sort - finding the smallest var and put at position 0, next smallest at 1, etc.

    Bubble sort - Compares variables with their neighbors (for example, 1 would have 0 and 2). Swaps if out of order.

*/
#include <iostream>

using namespace std;

int main()
{

}

