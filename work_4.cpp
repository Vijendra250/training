#include<iostream>
using namespace std;
class student
{
    public:
    string name;

    student()
    {
        name ="unknown";
    
    }
    student(string na)
    {
        name =na;
    }

    void show()
    {
        cout<<"name of student  :"<<name<<"\n";

    }
};
int main ()
{
string str;
student s1;
s1.show();
cout<<"enter a string  :";
cin>>str;
student s2(str);
s2.show();

return 0;

}