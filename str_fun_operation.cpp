#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char first[100], second[100];
    char copied[100], combined[200];

    cout << "Enter first string: ";
    cin.getline(first, 100);

    cout << "Enter second string: ";
    cin.getline(second, 100);

    cout << "Length of first string = " << strlen(first) << endl;

    strcpy(copied, first);
    cout << "Copied string = " << copied << endl;

    strcpy(combined, first);
    strcat(combined, second);
    cout << "Concatenated string = " << combined << endl;

    // Changed strlen(first, second) to strcmp(first, second)
    int result = strcmp(first, second); 

    if (result == 0)
        cout << "Both strings are equal.";
    else if (result < 0)
        cout << "First string is smaller than second string.";
    else
        cout << "First string is greater than second string.";

    return 0;
}

