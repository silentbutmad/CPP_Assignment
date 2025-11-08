#include <iostream>
using namespace std;
class Number {
    public:
    int value;
    Number();
    Number(int value)
    {
        this -> value = value;
    }
    int operator ^ (Number b)
    {
        int result = 1;
        while (b.value > 0) {
            result *= this->value;
            b.value--;
        }
        return result;
    }
};

int main() {
    Number a=10;
    Number b=7;
    int c= a^b;
    cout<<a.value<<"^"<<b.value<<" = "<<c<<endl;
}
