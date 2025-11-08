#include <iostream>
using namespace std;
class InvalidAgeException:public exception {
    public:
    const char *what() const noexcept override {
        return "Please Enter Valid Age";
    }
};
int main() {
    int age;
    cout << "Please enter your age: "<<endl;
    cin >> age;
    try
    {
        if (age < 0 || age >100) {
            throw InvalidAgeException();
        }else {
            cout <<"Age: " << age << endl;
        }
    }
    catch(InvalidAgeException e) {
        cout<<"Exception:"<<e.what();
    }
}