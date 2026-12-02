#include  <iostream>
#include <string>
#include  "Student.hpp"
using namespace std;


student::student(int id, string name, string surname, string email, string department){

             this->id = id;
             this->name = name;
             this-> surname = surname;
             this-> email = email;
             this-> department = department;
}

int student::getid() const{
return id;
}

string  student::getname() const{
return name;
}

string  student::getsurname() const{
return surname;
}
string student::getemail() const{
return email;
}
string student::getdepartment() const{
return department;
}

void student::setid(int id){
this->id = id;
}
void student::setname(string name){
this->name = name;}
void student::setsurname(string surname){
this->surname = surname;}
void student::setemail(string email){
this->email = email;
}
void student::setdepartment(string department){
this->department = department;
}



