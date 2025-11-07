#include <iostream>
using namespace std;
class employee {
    public:
    int empid;
    string name;
    float salary;
    void setemployee {
        empid = id;
        name =n;
        salary =s;
    }
    void displayemployee();
    };
    void employee :: display employee () {
        cout<<"employee id:"<<empid
        <<",Name:"<<name
        <<",salary:rs"<<salary<<endl;
    }
    int main () {
        employee e1,e2;
        e1.setemployee (101,"ravi,50000.75");
        e2.setemployee (102,"priya,62000.50");
        e1.displayemployee ();
        e2.displayemployee ();
        return 0;
    }
