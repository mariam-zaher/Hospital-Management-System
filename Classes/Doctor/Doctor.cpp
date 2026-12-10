#include "Doctor.h"
Doctor::Doctor(int id, string name, int age, string phone,string specialization, int departmentId,double consultationFee)
    : Person(id, name, age, phone) {
    this->specialization = specialization;
    this->departmentId = departmentId;
    this->consultationFee = consultationFee;
}
void Doctor::setSpecialization(string specialization) {
    this->specialization = specialization;
}
void Doctor::setDepartmentId(int departmentId) {
    this->departmentId = departmentId;
}
void Doctor::setConsultationFee(double consultationFee) {
    this->consultationFee = consultationFee;
}
string Doctor::getSpecialization() {
    return specialization;
}
int Doctor::getDepartmentId() {
    return departmentId;
}
double Doctor::getConsultationFee() {
    return consultationFee;
}
void Doctor::displayInfo() {
    Person::displayInfo();
    cout << "Specialization: " << specialization << endl;
    cout << "Department ID: " << departmentId << endl;
    cout << "Consultation Fee: " << consultationFee << endl;
}
double Doctor::calculateFee() {
    return consultationFee;
}
void Doctor::displaySchedule() {
    cout << "Doctor ID: " << getID() << endl;
    cout << "Doctor Name: " << getName() << endl;
    cout << "Schedule is managed through appointments." << endl;
}