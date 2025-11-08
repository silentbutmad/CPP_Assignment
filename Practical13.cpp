#include <iostream>
using namespace std;

int main(int no_of_arg, char *arg[]) {
    cout << "Number of arguments: " << no_of_arg << endl;

    for (int i = 0; i < no_of_arg; i++) {
        cout << "Argument " << i << ": " << arg[i] << endl;
    }

    return 0;
}