#include <iostream>
#include <fstream>
using namespace std;

// Функція знаходить третю кому у файлі
bool findThirdComma(istream& file, int& line, int& position)
{
    char ch;
    int commaCount = 0;
    int currentLine = 1;
    int currentPosition = 0;

    while (file.get(ch))
    {
        if (ch == '\n')
        {
            currentLine++;
            currentPosition = 0;
        }
        else
        {
            currentPosition++;
        }

        if (ch == ',')
        {
            commaCount++;

            if (commaCount == 3)
            {
                line = currentLine;
                position = currentPosition;
                return true;
            }
        }
    }

    return false;
}

#ifndef UNIT_TEST

int main()
{
    ifstream file("t.txt");

    int line = 0;
    int position = 0;

    if (!file.is_open())
    {
        cout << "File not found!" << endl;
        return 1;
    }

    if (findThirdComma(file, line, position))
    {
        cout << "Third comma: line " << line
            << ", position " << position << endl;
    }
    else
    {
        cout << "Third comma not found!" << endl;
    }

    file.close();

    return 0;
}

#endif