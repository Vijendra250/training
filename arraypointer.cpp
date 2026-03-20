#include<iostream>
using namespace std;
class Array{
    private:
    int arr[5];
    public:
    Array()
    {
        for(int i=0;i<5;i++)
        {
        arr[i]=(i+1)*10;
    }
}
void display()
{
    int *ptr=arr;

    cout<<" array element using pointer"<<endl;
    for(int i=0;i<5;i++)
    {
        cout<<*(ptr+i)<<endl;
    }

}
};
int main ()
{
    Array obj;
    obj.display();
    return 0;
}