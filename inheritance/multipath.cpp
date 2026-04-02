#include<iostream>
using namespace std;
class animal{
  public:
  void eat(){
    cout<<"Animal is eating"<<endl;
  }
};
class dog:virtual public animal{
};
class cat:virtual public animal{
};
class puppy:public dog,public cat{};
int main(){
  puppy p;
  p.eat();
}