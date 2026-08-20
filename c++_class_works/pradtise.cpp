#inculde <iostream>
using namespace std;

class box 
{
    private:          
    int length ;
    int width ;
    int height ;
    public :
    box(int l,int w,int h)
    {
        l=length;
        w=width;
        h=height;

    }
    void volume()
    {
        return length*bredth*height;

    }
    void display()
    {
        cout << "volume of the box is :" << volume() 
    }

}
int main()
{

}