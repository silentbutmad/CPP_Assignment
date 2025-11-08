#include <iostream>
using namespace std;
template<typename T>
class Arithmetic {
    public:
    T addition(T a, T b) {
        return a + b;
    }
    T subtract(T a, T b) {
        return a - b;
    }
    T multiplication(T a, T b) {
        return a * b;
    }
    T division(T a, T b) {
        return a / b;
    }
};
int main() {
    Arithmetic<int> a;
    cout << a.addition(2,3) << endl;
    cout << a.subtract(2,3) << endl;
    cout << a.multiplication(2,3) << endl;
    cout << a.division(2,3) << endl;
    Arithmetic<float> b;
    cout << b.addition(2.5,3.5) << endl;
    cout << b.subtract(2.5,3.5) << endl;
    cout << b.multiplication(2.5,3.5) << endl;
    cout << b.division(2.5,3.5) << endl;
    return 0;
}