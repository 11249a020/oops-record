#include <iostream>
using namespace std;
class account {
    public:
    int accno;
    string name;
    float balance;
    void display() {
        cout<<"Account No:"<<accno
        <<",Name:"<<name
        <<",Balance"<<balance<<endl;
    }

};
int main() {
    account a1,a2;
    a1.name ="aishu";
    a1.accno =11;
    a1.balance =1000;
    a2.name ="brinda";
    a2.accno =12;
    a2.balance =2000;
    a1.display();
    a2.display();
    return 0;
}