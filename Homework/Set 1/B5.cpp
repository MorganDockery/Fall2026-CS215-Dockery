/* B5
Write a program that reads one full line of text with getline , then
reports the number of characters (the full length of the line, spaces included), the number of
words, and the number of vowels (count a e i o u in either case). Words are separated by
spaces; make sure a line with several spaces in a row does not inflate your word count.
*/
//No AI used

#include <iostream>
#include <string>

using namespace std;

int main()
{
    string line;

    cout << "Enter any text: ";
    getline(cin, line);

    int charCount = line.length();
    int wordCount = 0;
    int vowelCount = 0;

    //get vowels
    for (int i = 0; i < charCount; i++)
    {
        char ch = tolower(line[i]); // set to lowercase to avoid confusion from uppercase
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
            vowelCount++;
    }

    //get words
    bool inWord = false;
    for (int i = 0; i < charCount; i++)
    {
        if (line[i] != ' ' && !inWord)  //not a space, and inWord is false
        {
            wordCount++;    //new word
            inWord = true;
        }

        else if (line[i] == ' ')    //space
        {
            inWord = false;
        }

    }

    cout << "Line analysis" << endl;
    cout << "Characters (including spaces): " << charCount << endl;
    cout << "Words: " << wordCount << endl;
    cout << "Vowels: " << vowelCount << endl;

    return 0;
    return 0;
}
