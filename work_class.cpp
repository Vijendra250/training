//  with tha  class


// #include<iostream>
// using namespace std;
// class Demo
// {
//     private:
//     int a,b,c;
//     public:
//     int d,e;
//     void display(int a1,int b1,int c1)  //definition
//     {
//         a=a1;
//         b=b1;
//         c=c1;
//         }
//     void show()
//     {
//     cout<<"enter a value in a "<<a<<endl;
//     cout<<"enter a value in b "<<b<<endl;
//     cout<<"enter a value in c "<<c<<endl;
//     cout<<"enter a value in d "<<d<<endl;
//     cout<<"enter a value in e "<<e<<endl;
//     }
// };

// int main ()
// {
//     Demo gery;
//     gery.d =27;
//     gery.e=23;
//     gery.display(3,8,5);  //call
//     gery.show();
//     return 0;
// }




 //outside tha class

 #include<iostream>
 using namespace std;
 class Demo
 {
     private:
     int a,b,c;
     public:
     int d,e;
     void display(int a,int b,int c);
    
  void show()
     {
     cout<<"enter a value in a "<<a<<endl;
     cout<<"enter a value in b "<<b<<endl;
     cout<<"enter a value in c "<<c<<endl;
     cout<<"enter a value in d "<<d<<endl;
     cout<<"enter a value in e "<<e<<endl;
     }
 };
//  void Demo::show()
//  {
//       cout<<"enter a value in a "<<a<<endl;
//       cout<<"enter a value in b "<<b<<endl;
//      cout<<"enter a value in c "<<c<<endl;
//      cout<<"enter a value in d "<<d<<endl;
//       cout<<"enter a value in e "<<e<<endl;
//       }

 void Demo ::display(int a1,int b1,int c1)   //definition resolution opreter;
 {
 a=a1;
 b=b1;
 c=c1;
 }
 int main ()
 {
     Demo gery;
     gery.d =27;
     gery.e=23;
     gery.display(3,8,5);  //call 
     gery.show();
     return 0;
 }
 