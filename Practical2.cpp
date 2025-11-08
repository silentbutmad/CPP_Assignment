#include <iostream>
using namespace std;
void changeName(string &name, string newName) {
    name = newName;
}
int main() {
    const string faculty_name="Manisha Deshmukh";
    string f_name[]={"Mohit","Nilesh","Tushar","Aditya","Sumit"};
    string l_name[]={"Mahajan","Girase","Patil","Rane","Pawar"};
    string name[5];
    for(int i=0;i<5;i++) {
        name[i]=f_name[i]+" "+l_name[i];
    }
    string * name_array_ptr=name;
    for(int i=0;i<5;i++){
        cout<< *(name_array_ptr + i)<<endl;
    }
    changeName(name_array_ptr[0],"Rohit Sharma");
    cout << name_array_ptr[0] << endl;

   // faculty_name = "Dr Manisha Deshmukh" ; //error when we try to change constant value

}