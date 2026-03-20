// construct overloding 
 
#include<iostream>
using namespace std;
class rectangal  // name of class
{
public:
int length,breath;      //instance variable
rectangal()            // defoult constructer
{

}
 rectangal(int l,int b)   //parematerized constrcter
 {
    length =l;
    breath =b;
 }
void area()
{
    //int area =length*breath;
//cout<<area;
cout<<"area of ractangal ="<< length*breath;
}
};
int main ()
{
    int a,d;
    cout<<"enter two number ";
    cin>>a>>d;
    rectangal r(a,d);
    r.area();
    return 0;
}