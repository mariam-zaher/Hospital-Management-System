#include"Person.h"
Person::Person(int id, string n, int a, string ph){
    ID = id;
    name = n;
    age = a;
    phone = ph;
}
int Person::getID(){
    return ID;
}
void Person::setName(string n){
    name = n;
}
string Person::getName(){
    return name;
}
void Person::setAge(int a){
    age = a;
}
int Person::getAge(){
    return age;
}
void Person::setPhone(string ph){
    phone = ph;
}
string Person::getPhone(){
    return phone;
}
void Person::displayInfo(){
    cout<<"Name : "<<name<<endl;
    cout<<"Age : "<<age<<endl;
    cout<<"ID : "<<ID<<endl;
    cout<<"Phone : "<<phone<<endl;
}