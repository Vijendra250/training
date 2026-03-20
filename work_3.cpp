 // constructer overloding 
 #include<iostream>
using namespace std;
class sum
{
    public:
    int a,b;
    
    sum()
    {

    }
    sum(int n,int m)
    {
        a=n;
        b=m;
    }
    void show()
    {
        cout<<"sum of number "<<a+b;
    }
};
int main ()
{
    int u,v;
    cout<<"enter a number";
    cin>>u>>v;

    sum c(u,v);
    c.show();
    return 0;
}