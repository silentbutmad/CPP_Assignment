#include <iostream>
using namespace std;

class India {
protected:
    int country_code;
    string capital;

public:
    India() : country_code(91), capital("New Delhi") {}
    void showIndiaInfo() {
        cout << "Country: India, Country Code: +" << country_code
             << " Capital: " << capital << endl;
    }
};

class Punjab : virtual public India {
protected:
    long GDP;
public:
    Punjab() : GDP(250000) {}
    void showPunjabInfo() {
        cout << "State: Punjab, GDP: " << GDP << "cr" << endl;
    }
};

class Haryana : virtual public India {
protected:
    long GDP;
public:
    Haryana() : GDP(300000) {}
    void showHaryanaInfo() {
        cout << "State: Haryana, GDP: " << GDP << "cr" << endl;
    }
};

class Chandigarh : public Punjab, public Haryana {
public:
    void showChandigarhInfo() {
        cout << "Union Territory: Chandigarh"<<endl;
        cout << "Common Capital of Punjab & Haryana" << endl;
    }
};

int main() {
    Chandigarh c;
    c.showIndiaInfo();
    c.showPunjabInfo();
    c.showHaryanaInfo();
    c.showChandigarhInfo();
    return 0;
}

