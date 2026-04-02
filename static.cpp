#include<iostream>
using namespace std;
class customer{
  string name;
  int acc_no,balance;
  static int total_customer;
  public:
  customer(string name,int acc_no,int balance){
    this->name=name;
    this->acc_no=acc_no;
    this->balance=balance;
    total_customer++;
  }
};
 int customer::total_customer=0;

int main(){
  customer a1("Moksha",455,3353454667);
}