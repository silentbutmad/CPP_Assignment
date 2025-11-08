#include <iostream>
using namespace std;
class Student {
    private:
    int roll_No;
    string name;
    public:
    void studentInfo() {
        cout << "Student studentInfo: "<<"Roll_NO = "<<roll_No<<" Name = "<<name << endl;
    }
    friend class StudentRecord;
    friend int main();
};
class StudentRecord {
    public:
    void entry(Student &s,int rollNo, string name) {
        s.roll_No = rollNo;
        s.name = name;
    }
};
int main() {
    StudentRecord sr;
    Student s;
    sr.entry(s,25, "Mohit");
    s.studentInfo();
    s.name="Mohit Mahajan";
    s.studentInfo();
}
