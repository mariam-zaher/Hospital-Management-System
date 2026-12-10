#include <iostream>
#include <string>
#include "Person.h"
using namespace std;
class Nurse : public Person {
private:
    int departmentId;
    string shift;
public:
    Nurse(int id, string name, int age, string phone, int departmentId, string shift);
    void setDepartmentId(int departmentId);
    void setShift(string shift);
    int getDepartmentId();
    string getShift();
    void displayInfo();
    void changeShift(string newShift);
};