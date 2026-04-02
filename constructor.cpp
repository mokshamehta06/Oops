#include<iostream>
using namespace std;
class customer{
    string name;
    int acc_no;
    int balance;

    public:
    customer(){
        name="Moksha";
        acc_no=456756;
        balance=1000000;
    }
    customer(string a,int b,int c){
        name=a;
        acc_no=b;
        balance=c;
    }
    void display(){
    cout<<name<<" "<<acc_no<<" "<<balance<<" ";
}
};


int main(){
    customer c1;
    customer c2("Priyaa",353654,6767);
    c1.display();
    c2.display();
}