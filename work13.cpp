#include<iostream>
using namespace std;

class Person {
public:
    string name;
    int age; 
    // Parameterized Constructor
    Person(string na, int ag) {
        name = na;
        age = ag;
    }

    void demo() {
        cout << "Enter the name of person: " << name << endl;
        cout << "Enter the age of student: " << age << endl;
    }
};

class Employee : public Person {
public:
    int employee_id;
    string department;

    Employee(string na, int ag, int id, string dep) : Person(na, ag) 
    {
        employee_id = id;
        department = dep;
    }

    void show() {
        cout << "Employee ID: " << employee_id << endl;
        cout << "Department: " << department << endl;
    }
};

class Manager : public Employee {
public:
    string project;

    Manager(string na, int ag, int id, string dep, string pro) : Employee(na, ag, id, dep) 
    {
        project = pro;
    }

    void display() {
        cout << "Project Name: " << project << endl;
    }
};

int main() {
    Manager ma("Vijendra", 23, 1212425, "DSA", "Website");
    ma.demo();      // inherited from Person
    ma.show();      // inherited from Employee
    ma.display();   // from Manager

    return 0;
}
