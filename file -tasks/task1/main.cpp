#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    string full_name;
    int id;
    float grade;

    cout << "Enter your full name \n";
    getline(cin, full_name);

    cout << "Enter your id \n";
    cin >> id;

    cout << "Enter your grade \n";
    cin >> grade;

    ofstream myfile;
    myfile.open("file.txt");

    myfile << "fullname : " << full_name << endl;
    myfile << "id : " << id << endl;
    myfile << "grade : " << grade << endl;

    if (!myfile.is_open())
    {
        cout << "Erorr! file is not opened";
    }
    else
    {
        cout << "file is opend successfully\n";
    }

    myfile.close();

    return 0;
}
