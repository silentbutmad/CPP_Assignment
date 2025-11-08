#include <iostream>
using namespace std;
class Student {
    int Roll_No;
    long PRN;
    string name;
    public:
    Student() {
        cout<<"hi am a new Student "<<endl;
    }
    Student(int Roll_No,long PRN, string name) {
        this->Roll_No = Roll_No;
        this->name = name;
        this->PRN = PRN;
        cout<<"New Student created:"<<endl;
        cout<<"Roll_No = "<<Roll_No<<", Name = "<<name<<endl;
    }
    ~Student() {
        cout<<"Student deleted"<<endl;
    }
};
int main() {
    Student s1;
    Student s2(1,1234567789,"Mohit");
}