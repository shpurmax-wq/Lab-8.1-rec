#include <iostream>
#include <string>
using namespace std;

// рекурсивно рахуємо входження "while"
int countWhileRec(string str, int pos = 0, int count = 0)
{
    if (pos >= str.length())
        return count;

    if (str.substr(pos, 5) == "while")
        return countWhileRec(str, pos + 5, count + 1);

    return countWhileRec(str, pos + 1, count);
}

// рекурсивно замінюємо "while" → "***"
string replaceWhileRec(string str, int pos = 0, string res = "")
{
    if (pos >= str.length())
        return res;

    if (str.substr(pos, 5) == "while")
        return replaceWhileRec(str, pos + 5, res + "***");

    return replaceWhileRec(str, pos + 1, res + str[pos]);
}

int main()
{
    string user_string;
    cout << "Enter string:" << endl;
    getline(cin, user_string);

    int count = countWhileRec(user_string);

    string changed_string = replaceWhileRec(user_string);

    cout << "\nStart string : " << user_string << endl;
    cout << "Modified string : " << changed_string << endl;

    if (count > 0)
        cout << "Count of 'while' : " << count << endl;
    else
        cout << "Error: no 'while' groups found" << endl;

    return 0;
}
