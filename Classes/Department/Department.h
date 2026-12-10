#include<iostream>
#include<string>
using namespace std;
class Department {
private:
    int departmentId;
    string departmentName;
    string description;
public:
    Department(int departmentId, string departmentName, string description);
    void setDepartmentName(string departmentName);
    void setDescription(string description);
    int getDepartmentId();
    string getDepartmentName();
    string getDescription();
    void displayDepartment();
    void updateDepartment(string newName, string newDescription);
};