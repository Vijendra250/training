// without use construcors 
#include<iostream>
using namespace std;

class Student {
protected:
    int roll_no;

public:
    void setRollNo(int );
    void getRollNo() {
        cout << " ENTER a Roll number: " << roll_no << endl;
    }
};

void Student::setRollNo(int r) {
    roll_no = r;
}


class Exam : public Student {
protected:
    float english;
    float maths;

public:
    void setMarks(float m1, float m2);
    void getMarks() {
        cout << "English Marks: " << english << endl;
        cout << "Maths Marks: " << maths << endl;
    }
};

void Exam::setMarks(float m1, float m2) {
    english = m1;
    maths = m2;
}
class Result : public Exam {
private:
    float percentage;

public:
    void display() {
        getRollNo();
        getMarks();
        percentage = (english + maths) / 2;
        cout << "Your percentage: " << percentage << "%" << endl;
    }
};

int main() {
    //  result inherit kr rha h 
  Result  vijendra;

    vijendra.setRollNo(56);
    vijendra.setMarks(89.7, 68.0);

    
    vijendra.display();

    return 0;
}
