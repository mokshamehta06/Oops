#include<iostream>
using namespace std;

class student{
    private:
    string name;
    int age, roll_no;
    string grade;
    public:
    void setname(string s){
       name = s; 
    }
   void getname(){
    cout<<name;
   }
};

int main(){
    student s1;
    s1.setname("Moksha");
    s1.getname();

}