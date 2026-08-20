#include<iostream>
#include<string>
using namespace std;

class Person{
public:
    string name;
    int age;
    Person(string n="",int a=0):name(n),age(a){}
};

class Employee:public Person{
public:
    int id;
    float basic;
    Employee(string n="",int a=0,int i=0,float b=0):Person(n,a),id(i),basic(b){}
    virtual float calculateNetSalary()=0;
    void payslip(){
        float gross=calculateNetSalary()/0.9, net=calculateNetSalary();
        cout<<"--- Payslip ---\n"
            <<"Name: "<<name<<"\nAge: "<<age<<"\nID: "<<id
            <<"\nBasic: "<<basic<<"\nGross: "<<gross
            <<"\nTax(10%): "<<gross-net<<"\nNet Pay: "<<net<<"\n\n";
    }
};

class Manager:public Employee{
public:
    float bonus;
    Manager(string n,int a,int i,float b,float bon):Employee(n,a,i,b),bonus(bon){}
    float calculateNetSalary(){
        return (basic+basic*bonus/100)*0.9;
    }
};

class Developer:public Employee{
public:
    float otHrs,hrRate;
    Developer(string n,int a,int i,float b,float h,float r):Employee(n,a,i,b),otHrs(h),hrRate(r){}
    float calculateNetSalary(){
        return (basic+otHrs*hrRate)*0.9;
    }
};

int main(){
    Manager m("Alice",40,101,50000,20);
    Developer d("Bob",30,102,40000,25,500);
    m.payslip();
    d.payslip();
    return 0;
}
