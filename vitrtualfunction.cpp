

#include<iostream>
using namespace std;
class base
{
    public:
    virtual void display()
      //void display()
  {
          cout<<" my name is vijendra mahawar";
     }
};
class Drived : public base
{
    public:
         void display() override
    {
        cout<< "  my best friend is gautam";
    }
};
int main()
{
    base*ptr;
    Drived obj;
    ptr =&obj;
    ptr->display();


    // Drived *ptr;
    // Drived obj;
    // ptr = &obj;
    // ptr->display();
    return 0;
}