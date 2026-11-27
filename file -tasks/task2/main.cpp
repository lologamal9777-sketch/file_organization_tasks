#include <iostream>
#include <fstream>
using namespace std;
int main()
{

    ifstream in("fruits.txt");

    string fruits;

    while(getline(in,fruits))
    {
        cout << fruits<<endl;
    }

    in.close();


    ofstream out("fruits.txt",ios::app);

    out<<"fresh fruits\n";
    out.close();


    return 0;
}
