#include<iostream>
#include<cstring>
using namespace std;

class Student{
    char name[30];
    int roll;
    int marks[5];
public:
    Student(){
        strcpy(name,"Unknown");
        roll=0;
        for(int i=0;i<5;i++) marks[i]=0;
        cout<<"Default Constructor called\n";
    }
    Student(const char* n,int r,int m[]){
        strcpy(name,n);
        roll=r;
        for(int i=0;i<5;i++) marks[i]=m[i];
        cout<<"Parameterized Constructor called\n";
    }
    Student(const Student& s){
        strcpy(name,s.name);
        roll=s.roll;
        for(int i=0;i<5;i++) marks[i]=s.marks[i];
        cout<<"Copy Constructor called\n";
    }
    ~Student(){
        cout<<"Destructor called for "<<name<<"\n";
    }
    int total(){
        int t=0;
        for(int i=0;i<5;i++) t+=marks[i];
        return t;
    }
    float percentage(){ return total()/5.0; }
    char grade(){
        float p=percentage();
        if(p>=90) return 'A';
        if(p>=75) return 'B';
        if(p>=50) return 'C';
        return 'F';
    }
    void display(){
        cout<<"Name: "<<name<<"\nRoll: "<<roll<<"\nMarks: ";
        for(int i=0;i<5;i++) cout<<marks[i]<<" ";
        cout<<"\nTotal: "<<total()<<"\nPercentage: "<<percentage()<<"%\nGrade: "<<grade()<<"\n\n";
    }
};

int main(){
    Student s1;
    s1.display();

    int m[]={85,90,78,92,88};
    Student s2("Raj",101,m);
    s2.display();

    Student s3(s2);
    s3.display();

    return 0;
}
