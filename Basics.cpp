#include <iostream>
#include <string>
using namespace std;

class student{
    private :
        int salary;
    public :
        string name;
        int age;

        student(string name, int age){ // Constructor
            this->name = name;
            this->age = age;
        }
        void setter(int salary){
            this->salary = salary;
        }
        void get(){
            cout << "salary is" << this->salary << endl;
        }
        void output(){ // Methods
            cout << "name is " << this->name << endl;
            cout << "age is " << this->age << endl;
        }
        ~student(){
            
        }
    
};

int main(){
    student s1 = student("barath", 21);
    s1.setter(100);
    s1.get();
    return 0;
}