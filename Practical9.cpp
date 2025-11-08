#include <fstream>
#include <iostream>
using namespace std;
int main() {
    ofstream ofile("Hello.txt");
    string text;
    cout << "Enter the content in file"<<endl;
    getline(cin, text);
    ofile<<text;
    ofile.close();

    ifstream ifile("Hello.txt");
    if (ifile.is_open()) {
        string line;
        while (!ifile.eof()) {
            getline(ifile, line);
            cout << line << endl;
        }
    }
    ifile.close();
    return 0;
}
