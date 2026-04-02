#include<iostream>
using namespace std;
class animal{
public:
    void eat(){
        cout<<"Animal is eating"<<endl;
    }
};
class pet{
public:
    void friendly(){
        cout<<"Pet is friendly"<<endl;
    }
};
class dog : public animal, public pet {   // multiple inheritance
public:
    void bark(){
        cout<<"Dog is barking"<<endl;
    }
};

int main(){
    dog d1;
    d1.eat();
    d1.friendly();
    d1.bark();
}