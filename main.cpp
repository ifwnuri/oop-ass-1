#include <iostream>
#include "class.h"
using namespace std;

int main()
{
    int count;
    cout << "Enter number of students: ";
    cin >> count;
	cin.ignore(); // to ignore the newline character after reading count

    while (count <= 0 || cin.fail()) {                          //input validation for no of students
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "invaid input,try again = ";
        cin >> count;
    }

    Student* ptr;
    ptr = new Student[count];



    for (int i = 0; i < count; i++)
    {
        string r;
        float g;
        string n;

        cout << "\nStudent " << i + 1 << endl;
        cout << "Enter Name: ";
        getline(cin, n);

        while (n.length() == 0)                                 //input validation for name
        {
            getline(cin, n);
            if (n.length() == 0)
                cout << "Name cannot be empty. Enter again:  ";
        }
        ptr[i].setName(n);


        cout << "Enter Roll: ";
        cin >> r;
        while (ptr[i].setRoll(r) == 0 || cin.fail()) {         //input validation for Roll
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "invaid input,try again (digits only) = ";
            cin >> r;

        };

        cout << "Enter Score: ";
        cin >> g;
        while (ptr[i].setGrade(g) == 0 || cin.fail()) {        //input validation for Grade
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "invaid input,try again = ";
            cin >> g;
        }
        ptr[i].setGrade(g);
    }
    //output=

    cout << "\n--- Student Data ---\n";

    for (int i = 0; i < count; i++)
    {
        cout << "\nStudent " << i + 1 << endl;
        cout << "Name: " << ptr[i].getName() << endl;
        cout << "Roll: " << ptr[i].getRoll() << endl;
        cout << "Grade: " << ptr[i].getGrade() << endl;
    }



    return 0;
}