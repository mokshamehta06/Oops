#include<iostream>
using namespace std;
class customer{
    string name;
    int acc_no,balance;
    int age;
    public:

    customer(string name,int acc_no,int balance,int age){
        this->name=name;
        this->acc_no=acc_no;
        this->balance=balance;
        this->age=age;
    }
    void deposit(int amount){
        if (amount>0)
        {
            balance+=amount;
        }
        else{
            cout<<"Invalidd";
        }
        
    }
     void display() {
        cout << "Name: " << name << endl;
        cout << "Account No: " << acc_no << endl;
        cout << "Balance: " << balance << endl;
        cout << "Age: " << age << endl;
        cout << "------------------" << endl;
    }
};
int main(){
    customer a1("Moksha",35,1000,21);
    customer a2("Riya",35,1000,21);
    customer a3("Priya",35,1000,10);
    a1.deposit(500);
    a1.display();
}