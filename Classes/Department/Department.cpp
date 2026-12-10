#include "Department.h"
Department::Department(int departmentId, string departmentName, string description) {
    this->departmentId = departmentId;
    this->departmentName = departmentName;
    this->description = description;
}
void Department::setDepartmentName(string departmentName) {
    this->departmentName = departmentName;
}
void Department::setDescription(string description) {
    this->description = description;
}
int Department::getDepartmentId() {
    return departmentId;
}
string Department::getDepartmentName() {
    return departmentName;
}
string Department::getDescription() {
    return description;
}
void Department::displayDepartment() {
    cout << "\nDepartment ID: " << departmentId << endl;
    cout << "Department Name: " << departmentName << endl;
    cout << "Description: " << description << endl;
}
void Department::updateDepartment(string newName,string newDescription) {
    departmentName = newName;
    description = newDescription;
    cout << "Department updated successfully!" << endl;
}