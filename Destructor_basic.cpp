//Destructor 
#include<iostream>
using namespace std;
class Demo {
    int x;
    public:
    // create tha constructor 
    Demo (int i)
    {
        x=i;
    
   cout<<"inside the constructor"<<endl;
    cout<<"enter  a value "<<x<<endl;
}
// create tha destructor
    ~Demo(){
        cout<<" call tha destructor"<<endl;
    }

};
int main()
{
Demo d1(6);
Demo d2(5);
return 0;

}


