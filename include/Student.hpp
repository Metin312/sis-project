#ifndef STUDENT_HPP
#define STUDENT_HPP

#include <string>
#include <iostream>
using namespace std;



class student{

      private:
          int id;
          string name;
          string surname;
          string email;
          string department;


         public:
            student(int id, string name, string surname, string email, string department);

                int getid() const;
                string getname() const;
               string getsurname() const;
               string getemail() const;
                  string getdepartment()const;

               void setid(int);
               void setname(string);
               void setsurname(string);
                 void setemail(string);
               void setdepartment(string);



};
#endif
