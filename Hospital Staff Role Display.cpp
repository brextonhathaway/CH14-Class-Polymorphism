// Hospital Staff Role Display.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

class Staff
{
    public:
        void showRole()
        {
            cout << "Staff works in the hsopital." << endl;
        }
};
class Doctor : public Staff
{
    public:
        void showRole()
        {
            cout << "Doctor treats patients and gives prescriptions." << endl;
        }
};
class Nurse : public Staff
{
    public:
        void showRole()
        {
            cout << "Nurse cares for patients and assists doctors." << endl;
        }
};

int main()
{
    Doctor doctor_object;
    Nurse nurse_object;

    doctor_object.showRole();
    nurse_object.showRole();

    return 0;
}
