#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream x("file.txt");
    ofstream temp("t.txt");

    int line, c_line = 1;

    cout << "Enter line number you want to delete: ";
    cin >> line;

    string text;

    while (getline(x, text))
    {
        if (c_line != line)
        {
            temp << text << endl;
        }

        c_line++;
    }

    x.close();
    temp.close();

    remove("file.txt");
    rename("t.txt", "file.txt");

    cout << "Line " << line << " deleted successfully." << endl;

    return 0;
}
