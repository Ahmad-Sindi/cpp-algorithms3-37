#include <iostream>
#include <string>
#include <vector>

using namespace std;

/*
 * Algorithm Challenge – Level 3 | #37 Split String into Vector
 *
 * This program reads a string and splits it into individual tokens based on a given delimiter, then stores the result in a vector.
 *
 * Unlike previous challenges that only printed or counted words,
 * this algorithm focuses on transforming text data into a structured
 * data container (vector), which is a key concept in software engineering.
 *
 * This challenge strengthens:
 * - String parsing
 * - Dynamic containers (vectors)
 * - Data transformation logic
 */

// Reads a full line of text from the user
string ReadString()
{
    string Text;
    cout << "Enter a string:\n";
    getline(cin, Text);
    return Text;
}

// Splits a string based on a given delimiter and returns a vector of tokens
vector<string> SplitString(string S1, string Delim)
{
    vector<string> vString; // Vector to store extracted tokens
    short Position = 0;
    string Token; // Stores each extracted piece

    // Loop to find each delimiter position
    while ((Position = S1.find(Delim)) != string::npos)
    {
        // Extract token before the delimiter
        Token = S1.substr(0, Position);

        // Store token if it is not empty
        if (Token != "")
        {
            vString.push_back(Token);
        }

        // Remove processed token and delimiter
        S1.erase(0, Position + Delim.length());
    }

    // Store the last token after the final delimiter
    if (S1 != "")
    {
        vString.push_back(S1);
    }

    return vString;
}

int main()
{
    vector<string> VecString;

    // Example 1: Read input from user
    VecString = SplitString(ReadString(), " ");

    cout << "Tokens = " << VecString.size() << endl;
    for (string &s : VecString)
    {
        cout << s << endl;
    }

    return 0;
}
