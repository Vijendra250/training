#include<iostream>
using namespace std;
class bankdeposit
{
    public:
    int principalamount ;
    int year ;
    float intresrate;
    float returnvalue;

    bankdeposit()
    {
         principalamount= 0;
         year= 0;
         intresrate =0;
         returnvalue= 0;
        
    }
    bankdeposit(int p,int y,float r)
    {
        principalamount = p;
        year=y;
        intresrate=r;
        returnvalue=principalamount;
        for(int i=0;i<y;i++)
        {
            returnvalue =returnvalue *(1+intresrate);
        }

    }
    bankdeposit(int p,int y,int r)
    {
        principalamount = p;
        year=y;
        intresrate=float(r)/100;
        returnvalue=principalamount;
        for(int i=0;i<y;i++)
        {
            returnvalue =returnvalue * (1+intresrate);
        }
    }
    void show()
    {
        cout<<" intial  principal "<< principalamount<<endl  ;
        cout<<" take in year "<<year<<endl;
        cout<<" final ammount in intreast "<<returnvalue<<endl;

    }

};
int main ()
{
    bankdeposit ba1;
    ba1.show();
    int p,y;
    float r;
    int R;

    cout<<" enter a  p,y,r";
    cin>>p>>y>>r;
    bankdeposit ba2(p,y,r);
    ba2.show();

    cout<<" enter a p,y,R";
    cin>>p>>y>>R;
    bankdeposit ba3(p,y,R);
    ba3.show();
    



return 0;

}