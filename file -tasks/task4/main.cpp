#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

struct Person
{
    string name;
    int age;
};

int main()
{
    int n;

    cout << "Enter number of persons: ";
    cin >> n;

    ofstream out("persons.txt");

    Person p;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter name: ";
        cin >> p.name;

        cout << "Enter age: ";
        cin >> p.age;

        out << p.name << endl;
        out << p.age << endl;
    }

    out.close();

    ifstream in("persons.txt");

    vector<Person> persons;

    while (in >> p.name >> p.age)
    {
        persons.push_back(p);
    }

    in.close();

    int younger = 0;
    int older = 0;

    for (int i = 1; i < persons.size(); i++)
    {
        if (persons[i].age < persons[younger].age)
            younger = i;

        if (persons[i].age > persons[older].age)
            older = i;
    }

    ofstream result("results.txt");

    result << "Younger Person: " << persons[younger].name << endl;
    result << "Age: " << persons[younger].age << endl;

    result << "Older Person: " << persons[older].name << endl;
    result << "Age: " << persons[older].age << endl;

    result.close();

    return 0;
}
