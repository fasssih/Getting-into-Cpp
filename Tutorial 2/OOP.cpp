#include <iostream>
#include <string>
using namespace std;

// Access modifiers are used to control who can access the variables and functions inside a class i.e private, public, protected

class teachers{ 
    public:
    teachers(string d, string n, string g, int sal){
        dept = d;
        name = n;
        grade = g;
        salary = sal;
    }
    string dept;
    string name;
    string grade;
    int salary;
    void changedept(string newdept){
        dept = newdept;
    }
    void getinfo(){
        cout<<"his Name is: "<<name<<endl;
        cout<<"His department is: "<<dept<<endl;
        cout<<"His grade is: "<<grade<<endl;
        cout<<"He gets a salary of "<<salary<<endl;

    }
    private:
    bool promotion = true;


    
    
};
int main(){
    teachers t1("Computer Science","King","17",782827); // Constructor is a function that is called whenever  a new object is created

    t1.changedept("Software engineering");
    t1.getinfo();
    
    //cout<<t1.name<<" teaches the students of grade "<<t1.grade<<" Of the department "<<t1.dept<<" and earns a worthy salary of "<<t1.salary<<" His promotion is ";

}