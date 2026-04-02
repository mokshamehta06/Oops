#include<iostream>
using namespace std;
class animal{
  public:
  virtual void speak()=0;
};

class Dog:public animal{
  public:
  void speak(){
    cout<<"Bark Bark";
  }
};
int main(){
  animal *p;
  p=new Dog();
  p->speak();
}