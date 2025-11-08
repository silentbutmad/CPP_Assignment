#include <iostream>
using namespace std;
class Teacher {
    public:
    string name;
    int t_id;
    int experience;
    static int college_Code;
    static string college_Name;

    static void showTeacherInfo(Teacher t) {
        cout << "Teacher id:" << t.t_id << endl;
        cout << "Name: " << t.name << endl;
        cout << "Experience: " << t.experience++ << endl;
        cout << "College Code: " << college_Code << endl;
        cout << "College Name: " << college_Name << endl;
    }
};
int Teacher::college_Code = 0;
string Teacher::college_Name = "";

int main() {
    Teacher::college_Code = 120;
    Teacher::college_Name = "KBCNMU";
    Teacher t;
    t.t_id=15;
    t.experience=12;
    t.name="Dr Manisha Deshmukh";
    Teacher::showTeacherInfo(t);
}
