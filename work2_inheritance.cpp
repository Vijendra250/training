
  // class work
#include<iostream>
using namespace std;
class  mammals{
    public:
    void print ()
    {
        cout<<" i am mammales"<<endl;
    }


};
class marineAnimals{
    public:
    void print()
    {
        cout<<" i am marineAnimals"<<endl;
    }

};
class Bluewhale: public mammals,marineAnimals
{
public:
void print()
{
    cout<<" i belong to both catecgorie : mammals as well as marineAnimals"<<endl;
}

};
int main()
    {
        // mammals ma;
        // //ma.print();
    
        // marineAnimals mA;
        // //mA.print();
        
        // Bluewhale Bw;
        // //Bw.print();
        //  ma.print();
        //   mA.print();
        //    Bw.print();

        mammals ma;
    cout << "1 - Calling function of Mammals by the object of Mammals:" << endl;
    ma.print();

    marineAnimals mA;
    cout << "\n2 - Calling function of MarineAnimals by the object of MarineAnimals:" << endl;
    mA.print();
    
    Bluewhale Bw;
    
    cout << "\n3 - Calling function of BlueWhale by the object of BlueWhale:" << endl;
    Bw.print();

    cout << "\n4 - Calling functions of each parent class by the object of BlueWhale:" << endl;
    ma.print();
    mA.print();
    
    }