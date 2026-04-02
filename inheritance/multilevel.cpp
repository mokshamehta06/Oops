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

class puppy : public dog{
public:
    void weep(){
        cout<<"Puppy is weeping"<<endl;
    }
};

int main(){
    puppy p1;
    p1.eat();   // from animal
    p1.bark();  // from dog
    p1.weep();  // own

    return 0;
}