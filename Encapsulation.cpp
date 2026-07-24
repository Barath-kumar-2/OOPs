#include <iostream>
#include <string>
using namespace std;

class student{
    private :
        int salary;
    public :
        string name;
        int age;
        double* gpa;

        student(string name, int age, double gpa){ // Constructor
            this->name = name;
            this->age = age;
            this->gpa = new double(gpa);
        }
        void setter(int salary){ // To access private keys
            this->salary = salary;
        }
        void get(){ // Private
            cout << "salary is " << this->salary << endl;
        }
        void output(){ // Methods
            cout << "name is " << this->name << endl;
            cout << "age is " << this->age << endl;
            cout << "gpa is " << *(this->gpa) << endl;
        }
        ~student(){ // Destructor
            cout << "delete is called" << endl;
            delete this->gpa;
        }
};

int main(){
    student s1 = student("barath", 21, 9.36);
    s1.setter(100);
    s1.get();
    s1.output();
    return 0;
}