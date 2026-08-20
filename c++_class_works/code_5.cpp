#include<iostream>
#include<fstream>
#include<cstring>
using namespace std;

class Product{
public:
    int id,qty;
    char name[30];
    float price;
    void input(){
        cout<<"ID: "; cin>>id;
        cout<<"Name: "; cin>>name;
        cout<<"Price: "; cin>>price;
        cout<<"Qty: "; cin>>qty;
    }
    void show(){
        cout<<id<<"\t"<<name<<"\t"<<price<<"\t"<<qty<<"\n";
    }
};

void addProduct(){
    try{
        ofstream f("products.dat",ios::binary|ios::app);
        if(!f) throw "Cannot open file!";
        Product p;
        p.input();
        f.write((char*)&p,sizeof(p));
        f.close();
        cout<<"Product added.\n\n";
    }catch(const char* e){ cout<<"Error: "<<e<<"\n"; }
}

void displayAll(){
    try{
        ifstream f("products.dat",ios::binary);
        if(!f) throw "Cannot open file!";
        Product p;
        cout<<"ID\tName\tPrice\tQty\n";
        cout<<"----\t------\t------\t---\n";
        while(f.read((char*)&p,sizeof(p))) p.show();
        f.close();
        cout<<"\n";
    }catch(const char* e){ cout<<"Error: "<<e<<"\n"; }
}

void updatePrice(){
    try{
        fstream f("products.dat",ios::binary|ios::in|ios::out);
        if(!f) throw "Cannot open file!";
        int id; float np; bool found=false;
        cout<<"Enter ID: "; cin>>id;
        cout<<"New price: "; cin>>np;
        Product p;
        while(f.read((char*)&p,sizeof(p))){
            if(p.id==id){
                p.price=np;
                f.seekp(-sizeof(p),ios::cur);
                f.write((char*)&p,sizeof(p));
                found=true; break;
            }
        }
        f.close();
        cout<<(found?"Price updated.":"ID not found.")<<"\n\n";
    }catch(const char* e){ cout<<"Error: "<<e<<"\n"; }
}

void deleteProduct(){
    try{
        ifstream f("products.dat",ios::binary);
        if(!f) throw "Cannot open file!";
        ofstream t("temp.dat",ios::binary);
        int id; bool found=false;
        cout<<"Enter ID to delete: "; cin>>id;
        Product p;
        while(f.read((char*)&p,sizeof(p))){
            if(p.id==id) found=true;
            else t.write((char*)&p,sizeof(p));
        }
        f.close(); t.close();
        remove("products.dat");
        rename("temp.dat","products.dat");
        cout<<(found?"Deleted.":"ID not found.")<<"\n\n";
    }catch(const char* e){ cout<<"Error: "<<e<<"\n"; }
}

int main(){
    int ch;
    do{
        cout<<"1.Add 2.Display 3.Update Price 4.Delete 5.Exit\nChoice: ";
        cin>>ch;
        switch(ch){
            case 1: addProduct(); break;
            case 2: displayAll(); break;
            case 3: updatePrice(); break;
            case 4: deleteProduct(); break;
            case 5: cout<<"Bye!\n"; break;
            default: cout<<"Invalid!\n";
        }
    }while(ch!=5);
    return 0;
}
