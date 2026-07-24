#include <iostream>
#include <string>
using namespace std;

class animal{
    private:
        void eat(){

        }
        void sleep(){

        }
};
class human{
    private:
    string name;
    int age;

    public:
    void speak(){
        cout << "He can speak" << endl;
    }
};

class student : public human{
    private:
    string college;
    double gpa;

    public:
    student(string college, double gpa){
        this->college = college;
        this->gpa = gpa;
    }
};

class teacher{
    private:
    int salary;
    int yoe;
};


int main(){
    student s1 = student("vit", 9.36);
    s1.speak();
    
    return 0;
}