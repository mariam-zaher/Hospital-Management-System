#include "Nurse.h"
Nurse::Nurse(int id, string name, int age, string phone, int departmentId, string shift)
    : Person(id, name, age, phone) {
    this->departmentId = departmentId;
    this->shift = shift;
}
void Nurse::setDepartmentId(int departmentId) {
    this->departmentId = departmentId;
}
void Nurse::setShift(string shift) {
    this->shift = shift;
}
int Nurse::getDepartmentId() {
    return departmentId;
}
string Nurse::getShift() {
    return shift;
}
void Nurse::displayInfo() {
    Person::displayInfo();
    cout << "Department ID: " << departmentId << endl;
    cout << "Shift: " << shift << endl;
}
void Nurse::changeShift(string newShift) {
    shift = newShift;
    cout << "Nurse shift updated successfully!" << endl;
}