#include <iostream>
using namespace std;
class book{
    string tittle,author;
    float price;
    public:
    book(string t,string a,float p)
    {tittle=t;author=a;price=p;}
    void display()
    {
        cout<<"tittle:"<<tittle<<",author"<<author<<",price:"<<price<<endl;
    }
};

int main()
{
    book b1("c++ basics","aishwarya",300);
    b1.display();
    return 0;
}
