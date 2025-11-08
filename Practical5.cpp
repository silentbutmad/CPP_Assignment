#include <iostream>
using namespace std;
class Addition {
    public:
    virtual int add(int a, int b) {
        return a + b;
    }
    virtual int add(int a,int b,int c) {
        return a + b + c;
    }
};
class Float: public Addition {
    public:
    float add(float a, float b) {
        return a + b;
    }
    float add(float a, float b, float c) {
        return a + b + c;
    }
};
int main() {
    Addition a;
    cout<<a.add(1,2,3)<<endl;
    cout<<a.add(1,2)<<endl;
    Float f;
    cout<<f.add(1.2,2.5,3.6)<<endl;
    cout<<f.add(1.5,2.6)<<endl;
    return 0;
}