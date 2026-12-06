
#include <iostream>
#include <string>
using namespace std;

class Course
{
    string name;
    int seats;

public:
    void setCourse(string n, int s)
    {
        name = n;
        seats = s;
    }

    void display()
    {
        cout << name << " - " << seats << " seats available" << endl;
    }

    void registerCourse()
    {
        if (seats > 0)
        {
            seats--;
            cout << "Registration Successful!" << endl;
            cout << "Remaining seats: " << seats << endl;
        }
        else
        {
            cout << "No Seats Available" << endl;
        }
    }
};

int main()
{
    Course c[3];
    int choice;
    char again;

    c[0].setCourse("ECE", 4);
    c[1].setCourse("CIVIL", 6);
    c[2].setCourse("MECH", 5);

    do
    {
        cout << "\n--- Available Courses ---" << endl;

        for (int i = 0; i < 3; i++)
        {
            cout << i + 1 << ". ";
            c[i].display();
        }

        cout << "\nEnter your course choice (1-3): ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            c[0].registerCourse();
            break;

        case 2:
            c[1].registerCourse();
            break;

        case 3:
            c[2].registerCourse();
            break;

        default:
            cout << "Invalid Course Choice!" << endl;
        }

        cout << "\nDo you want to register again? (Y/N): ";
        cin >> again;

    } while (again == 'Y' || again == 'y');

    cout << "\nThank you for using Course Registration System!" << endl;

    return 0;
}
