#include <iostream>
#include <string>
using namespace std;

// Access modifiers are used to control who can access the variables and functions inside a class i.e private, public, protected

class teachers{ 
    public:
    teachers(){
        cout<<"I am a constructor~\n";
    }
    string dept;
    string name;
    string grade;
    int salary;
    private:
    bool promotion = true;


    void changedept(string newdept){
        dept = newdept;
    }
    
};
int main(){
    teachers t1;
    t1.name  = "Usaid";
    t1.grade  = "8th";
    t1.dept = "ICS";
    t1.salary = 21990;

    cout<<t1.name<<" teaches the students of grade "<<t1.grade<<" Of the department "<<t1.dept<<" and earns a worthy salary of "<<t1.salary<<" His promotion is ";

}