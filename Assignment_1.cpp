#include<iostream>
using namespace std;
class Demo
{
public:
virtual void display()=0;

};
class base : public Demo
{public:
    int principle;
    int deposit,withdrawal;
    public:
    void setdata()
    {
cout<<" enter a principle"<<endl;
cin>>principle;
    };
    
    public:
    void show()
    {
        cout<<" deposit ammount in bank :"<<endl;
        cin>>deposit;
        cout<<" withdrawal ammount in bank"<<endl;
        cin>>withdrawal;

    }
    public:
    void display()override
    {
        cout<<" enter a principle"<<principle<<endl;
        cout<<" deposit ammount in bank"<<deposit<<endl;
        cout<<" withdrol ammount in bank"<<withdrawal<<endl;
        cout<<" remain ammount in bank"<<principle+deposit-withdrawal<<endl;
    }
};
int main ()
{
    // base obj;
    // obj.setdata();
    // obj.show();
    // obj.display();

    base obj;
    obj.setdata(); 
    obj.show();

    Demo *ptr;
   ptr=&obj;
    ptr->display();

    return 0;
}

// #include<iostream>
// using namespace std;
// class Demo
// {
// public:
// virtual void display()=0;

// };
// class base : public Demo
// {public:
//     int principle;
//     int deposit,withdrawal;
//     public:
//  void display() override
//     {
//         cout<<" principle ammount in bank"<<endl;
//         cin>>principle;
    
//         cout<<" deposit ammount in bank :"<<endl;
//         cin>>deposit;
//         cout<<" withdrawal ammount in bank"<<endl;
//         cin>>withdrawal;

//         cout<<" enter a principle :  "<<principle<<endl;
//         cout<<" deposit ammount in bank : "<<deposit<<endl;
//         cout<<" withdrol ammount in bank  :"<<withdrawal<<endl;
//         cout<<" remain ammount in bank :  "<<principle+deposit-withdrawal<<endl;
//     }
// };
// int main ()
// {
//     
//     Demo *ptr;
//     base obj;
//    ptr=&obj;
//     ptr->display();

//     return 0;
// }