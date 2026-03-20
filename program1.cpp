#include<iostream>
using namespace std;
class  Temperature{
 protected:
 double temp;
    virtual void  display()=0;

    
    void setTemperature(double t)
    {
        temp =t;
    }
};
class  Fahrenheit: public Temperature
{
    public:
    double ctemp;
    void setTemperature(double r)
    {
        ctemp =r;
    }
    void changeTemp() //override
    {
    int F;
        cout<<" enter tha fahrenheit value "<<endl;
        cin>>F;
        int C=5/9*(F-32);

    cout<<" print celsius"<<C<<endl;

    }

};


class  Celsius: public  Fahrenheit
{
public:
    double ftemp;
    void setTempereture(double d)
    {
        ftemp =d;
    }
    void changeTemp() //override
    {
   int C;
        cout<<" enter tha Celsius "<<endl;
        cin>>C;
        int F =9/5*C+32;

    cout<<" print  fahrenheit"<<F<<endl;

    }
};
int main ()
{
    
    Fahrenheit  Fah;
    p=&Fahzz
    p->setTemperature(23);
    p->changeTemp();

 Celsius Cel;
 p=&Cel;
 p->setTemperature(45);
 p->changeTemp();

return 0;

}