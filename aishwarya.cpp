#include <iostream>
using namespace std;
class laptop {
    public:
    string brand;
    string processor;
    int ram;
    void display() {
        cout<<"Brand:"<<brand
        <<",Processor"<<processor
        <<",Ram:"<<ram<<"GB"<<endl;
    }
};
int main() {
    laptop a,b;
    a.brand ="love";
    a.processor ="intel :5";
    a.ram =8;
    a.brand ="HP";
    b.processor ="AMD Ryzen 5";
    b.ram =16;
    a.display ();
    b.display ();
    return 0;
}
