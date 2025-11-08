#include <iostream>
using namespace std;
template <class T>
T minimum(T arg1,T arg2) {
    return arg1<arg2 ? arg1 : arg2;
}

int main() {
    cout << minimum(10,20)<< endl;
    cout << minimum(100.5,20.2) << endl;
    return 0;
}
