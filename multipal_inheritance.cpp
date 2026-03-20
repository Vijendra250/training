 // multipal  inheritance  -> two or more  se one class convert 
#include<iostream>
using namespace std;

// syantex  in multipal inheritance 
//   class  Drived : visibility mode base1 ,visibility mode base2  
//  
//    {
//      class in inside in drivad
//       }
class base1{
    protected:
    int data1;
    public:
    void setdata1(int a)
    {
       data1=a;
       
    }
};
class base2{
    protected:
    int data2;
    public:
    void setdata2(int a)
    {
       data2=a;
    }
};
class base3{
    protected:
    int data3;
    public:
    void setdata3(int a)
    {
       data3=a;
    }
};
 // protected member 
                
 //                     public derived             private derived             protected derived

 // private member     not inheritance            not inheritance             not inheritance 
 // protected member    protected                   private                    protected
 //   public  member     public                     private                    protected   



 // data1,data2  data3= protected 
 //  setdata1, setdata2,setdata3 =public 

class Derived : public base1,public base2,public  base3
{
    public:
    void show()
{
        cout<<" value of data1 :  "<<data1<<endl;
        cout<<" value of data2 :  "<<data2<<endl;
        cout<<" value  of data3:  "<<data3<<endl;
        cout<<" sum of value   :  "<<data1+data2+data3<<endl;
}
};
int main ()
{
    Derived vij;
    vij.setdata1(56);
    vij.setdata2(45);
    vij.setdata3(12);
    vij.show();
    return 0;

}
