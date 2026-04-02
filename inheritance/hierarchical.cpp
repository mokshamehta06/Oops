#include<iostream>
using namespace std;

class animal{
public:
    void eat(){
        cout<<"Animal is eating"<<endl;
    }
};

// Child 1
class dog : public animal{
public:
    void bark(){
        cout<<"Dog is barking"<<endl;
    }
};

// Child 2
class cat : public animal{
public:
    void meow(){
        cout<<"Cat is meowing"<<endl;
    }
};

int main(){
    dog d1;
    cat c1;

    d1.eat();   // from animal
    d1.bark();

    c1.eat();   // from animal
    c1.meow();

    return 0;
}