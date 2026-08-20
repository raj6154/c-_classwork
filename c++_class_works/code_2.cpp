#include<iostream>
#include<cmath>
using namespace std;

class Point{
public:
    float x,y;
    Point(float x=0,float y=0):x(x),y(y){}
    Point operator+(Point p){ return Point(x+p.x,y+p.y); }
    Point operator-(Point p){ return Point(x-p.x,y-p.y); }
    Point operator*(float s){ return Point(x*s,y*s); }
    bool operator==(Point p){ return x==p.x && y==p.y; }
    float distance(Point p){ return sqrt(pow(x-p.x,2)+pow(y-p.y,2)); }
    void display(string label){
        cout<<label<<": ("<<x<<", "<<y<<")\n";
    }
};

int main(){
    Point a(3,4),b(1,2);
    a.display("A");
    b.display("B");

    Point c=a+b;  c.display("A + B");
    Point d=a-b;  d.display("A - B");
    Point e=a*3;  e.display("A * 3");

    cout<<"A == B: "<<(a==b?"True":"False")<<"\n";
    cout<<"A == A: "<<(a==a?"True":"False")<<"\n";
    cout<<"Distance(A, B): "<<a.distance(b)<<"\n";

    return 0;
}
