#include<iostream>
using namespace std;
class Dog{

    public:
    string name;
    string color;
    Dog()
    {
        name = "unknown";
        color="unknown";
    }
    Dog(string na,string co)
    {
        name=na;
        color=co;
    }

    void display ()
    {
        cout<<" name of  dog : "<<name<<endl;
        cout<<"name  of color dog  : "<<color<<endl;
    }

};
int main ()
{
    Dog d1;
    d1.display();

//     string name,color;
//     cout<< " enter a streing name and color : ";
//     cin>>name>>color;

// Dog d2(name,color);
// d2.display();

Dog d2("kitu","red");
d2.display();
    
    return 0;

}