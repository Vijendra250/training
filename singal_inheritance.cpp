#include<iostream>
using namespace std;
class Demo {
    int data1; // private data 
    public:
    int data2;

    void setdata();
   int getdata1();
    int getdata2();


};
void Demo::setdata(void)
{
  data1=10;
  data2=20;

}
int Demo::getdata1()
{
    return data1;
}
int Demo ::getdata2()
{
    return data2;
}
class Derived:public Demo // derived  class  inhert in Demo class function 
{int data3;
    public:
void display();
void show();
};

void Derived::display()
{
    data3 =data2 * getdata1();
}
void Derived::show()
{
    cout<<" value in data1 : "<<getdata1()<<endl;
    cout<<" value in data2 : "<<data2<<endl;
    cout<<" value in data3 : "<<data3<<endl;
}
int main()
{
Derived vij;
vij.setdata();
vij.display();
vij.show();
return 0;
}



 //private 


//  #include<iostream>
//  using namespace std;
//  class Demo {
 
//      int data1; // private data 
//      public:
//      int data2;
      
//      void setdata();
//      int getdata1();
//      int getdata2();
 
//  };
//  void Demo::setdata(void)
//  {
//    data1=10;
//    data2=20;
 
//  }
//  int Demo::getdata1()
//  {
//      return data1;
//  }
//  int Demo ::getdata2()
//  {
//      return data2;
//  }
//  class Derived:private Demo // derived  class  inhert in Demo class function 
//  {int data3;
//      public:
//  void display();
//  void show();
//  };
 
//  void Derived::display()
//  {
//      setdata();
//      data3 =data2 * getdata1();
//  }
//  void Derived::show()
//  {
//      cout<<" value in data1 : "<<getdata1()<<endl;
//      cout<<" value in data2 : "<<data2<<endl;
//      cout<<" value in data3 : "<<data3<<endl;
//  }
//  int main()
//  {
//  Derived vij;
//  // vij.setdata();
//  vij.display();
//  vij.show();
//  return 0;
//  }