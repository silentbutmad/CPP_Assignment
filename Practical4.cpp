#include <iostream>
using namespace std;
class Vehical {
    string type;
    string model_year;
    string engine;
    int engine_power;
    string engine_type;
    public:
    void setVehicalDetails(string type,string model,string engine,int engine_power,string engine_type) {
        this->type = type;
        this->model_year = model;
        this->engine = engine;
        this->engine_power = engine_power;
        this->engine_type = engine_type;
    }
    void printVehicalDetails() {
        cout<<"Type = " << type << " Model_Year  = " << model_year << " Engine = " << engine << " Engine_Power = " << engine_power<<" Engine_Type " << engine_type << endl;
    }
};
class Nano: public Vehical
{
    bool AC;
    int capacity;
    public:

    void setNanoDetails(bool AC,int capacity,string type,string model,string engine,int engine_power,string engine_type) {
        this->AC = AC;
        this->capacity = capacity;
        setVehicalDetails(type,model,engine,engine_power,engine_type);
    }
    void printNanoDetails() {
        printVehicalDetails();
        cout << "AC = "<<(AC?"Yes":"NO")<< " capacity = " << capacity << endl;
    }
};
int main() {
    Nano n;
    n.setNanoDetails(true,4,"car","2012","Mechanical",100,"Petrol");
    n.printNanoDetails();
}