#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    fstream file("welcome.txt", ios::out | ios::in | ios::trunc);

    if (!file.is_open())
    {
        cout << "Error opening the file";
        return 1;
    }

    file << "Hello Everybody";

    file.seekp(11);

    file.put('o');
    file.put('n');
    file.put('e');
    file.put(' ');

    file.seekg(0);

    string line;
    getline(file, line);

    cout << line;

    file.close();

    return 0;
}
