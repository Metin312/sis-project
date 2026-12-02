#include "Student.hpp"

using namespace std;

int main() {
    student s1(1001, "Ali", "Yilmaz",
               "ali@school.edu", "CSE");

    cout << s1.getid() << endl;
    cout << s1.getname() << endl;
    cout << s1.getsurname() << endl;
    cout << s1.getemail() << endl;
    cout << s1.getdepartment() << endl;

    s1.setname("Ahmet");

    cout << "Updated name: " << s1.getname() << endl;

    return 0;
}
