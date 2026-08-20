#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;

class Shape{
public:
    string type;
    virtual float area()=0;
    virtual float perimeter()=0;
    virtual ~Shape(){ cout<<"Destructor: "<<type<<"\n"; }
};

class Circle:public Shape{
    float r;
public:
    Circle(float r):r(r){ type="Circle"; }
    float area(){ return M_PI*r*r; }
    float perimeter(){ return 2*M_PI*r; }
};

class Rectangle:public Shape{
    float l,b;
public:
    Rectangle(float l,float b):l(l),b(b){ type="Rectangle"; }
    float area(){ return l*b; }
    float perimeter(){ return 2*(l+b); }
};

class Triangle:public Shape{
    float a,b,c;
public:
    Triangle(float a,float b,float c):a(a),b(b),c(c){ type="Triangle"; }
    float area(){
        float s=(a+b+c)/2;
        return sqrt(s*(s-a)*(s-b)*(s-c));
    }
    float perimeter(){ return a+b+c; }
};

int main(){
    Shape* s[3]={new Circle(5),new Rectangle(4,6),new Triangle(3,4,5)};

    cout<<left<<setw(12)<<"Shape"<<setw(12)<<"Area"<<setw(12)<<"Perimeter"<<"\n";
    cout<<string(36,'-')<<"\n";

    for(int i=0;i<3;i++)
        cout<<left<<setw(12)<<s[i]->type
            <<setw(12)<<fixed<<setprecision(2)<<s[i]->area()
            <<setw(12)<<s[i]->perimeter()<<"\n";

    cout<<"\n";
    for(int i=0;i<3;i++) delete s[i];

    return 0;
}
