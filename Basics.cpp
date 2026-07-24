#include <iostream>
#include <string>
using namespace std;

class student{
    public :
        string name;
        int age;

        student(string name, int age){ // Constructor
            this->name = name;
            this->age = age;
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
    s1.output();
    return 0;
}