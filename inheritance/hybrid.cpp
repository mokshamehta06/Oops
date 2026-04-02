#include<iostream>
using namespace std;

class animal{
public:
    void eat(){
        cout<<"Animal is eating"<<endl;
    }
};

class dog : public animal{
public:
    void bark(){
        cout<<"Dog is barking"<<endl;
    }
};

class cat : public animal{
public:
    void meow(){
        cout<<"Cat is meowing"<<endl;
    }
};

class puppy : public dog{
public:
    void weep(){
        cout<<"Puppy is weeping"<<endl;
    }
};

int main(){
    puppy p1;
    cat c1;

    p1.eat();   // animal
    p1.bark();  // dog
    p1.weep();  // puppy

    c1.eat();   // animal
    c1.meow();  // cat

    return 0;
}