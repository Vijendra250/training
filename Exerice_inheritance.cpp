 #include<iostream>
 #include<cmath>
 using namespace std;
 class simpleCalculater {

  public :
 int num1;
 int num2;
  public:
  
  void setdata1()
  {
  cout<<" enter a  number "<<endl;
  cin>>num1;
  cout<<" enter a number "<<endl;
  cin>>num2;
  }

  void preform1()
  {
    cout<<" addition two number "<<num1+num2<<endl;
    cout<<" subtrection tow number "<<num1-num2<<endl;
    cout<<" multiplaction two number "<<num1*num2<<endl;
  }
 };
 class ScientificCalculator{


    public :
    int num;
     public:
     void setdata2()
     {
     cout<<" enter a  num  "<<endl;
     cin>>num;
     }
   
     void preform2()
     {
       cout<<" addition two nu"<<sin(num)<<endl;
       cout<<" subtrection tow number "<<cos(num)<<endl;
       cout<<" multiplaction two number "<<tan(num)<<endl;
     }
    };

  

    int main ()
    {
         simpleCalculater  cal;
         cal.setdata1();
         cal.preform1();
        ScientificCalculator vij;
        vij.setdata2();
         vij.preform2();

        return 0;
    }
    // #include<iostream>
    // #include<cmath>
    // using namespace std;
    // class simpleCalculater{
   
    //  public :
    // int num1;
    // int num2;
    //  public:
     
    //  void setdata1AB()
    //  {
    //  cout<<" enter a  number "<<endl;
    //  cin>>num1;
    //  cout<<" enter a number "<<endl;
    //  cin>>num2;
    //  }
   
    //  void preform1AB()
    //  {
    //    cout<<" addition two number "<<num1+num2<<endl;
    //    cout<<" subtrection tow number "<<num1-num2<<endl;
    //    cout<<" multiplaction two number "<<num1*num2<<endl;
    //  }
    // };
    // class ScientificCalculator{
   
   
    //    public :
    //    int num;
    //     public:
    //     void setdata2CD()
    //     {
    //     cout<<" enter a  num  "<<endl;
    //     cin>>num;
    //     }
      
    //     void preform2CD()
    //     {
    //       cout<<" addition two nu"<<sin(num)<<endl;
    //       cout<<" subtrection tow number "<<cos(num)<<endl;
    //       cout<<" multiplaction two number "<<tan(num)<<endl;
    //     }
    //    };
   
    //    class hybiridCalculater: public simpleCalculater ,public ScientificCalculator
    //    {
   
    //    };
   
    //    int main ()
    //    {
    //    //      simpleCalculater  cal;
    //    //      cal.setdata1();
    //    //      cal.preform1();
    //    //     ScientificCalculator vij;
    //    //     vij.setdata2();
    //    //      vij.preform2();
   
    //    hybiridCalculater cal;
    //cal.setdata1AB();
    //cal.preform1AB();
    //    cal.setdata2CD();
    //    cal.preform2CD();
    //        return 0;
    //    }
    