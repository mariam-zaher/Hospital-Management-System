#include<iostream>
#include<string>
using namespace std;
class Person{
    private:
    int ID;
    string name;
    int age;
    string phone;
    public:
    Person(int id, string n, int a, string ph);
    void setName(string n);
    string getName();
    void setAge(int a);
    int getAge();
    void setPhone(string ph);
    string getPhone();
    int getID();
    void displayInfo();
};