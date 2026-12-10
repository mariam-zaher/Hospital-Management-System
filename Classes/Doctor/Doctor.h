#include <iostream>
#include <string>
#include "Person.h"
using namespace std;
class Doctor : public Person {
private:
    string specialization;
    int departmentId;
    double consultationFee;
public:
    Doctor(int id, string name, int age, string phone, string specialization, int departmentId, double consultationFee);
    void setSpecialization(string specialization);
    void setDepartmentId(int departmentId);
    void setConsultationFee(double consultationFee);
    string getSpecialization();
    int getDepartmentId();
    double getConsultationFee();
    void displayInfo();
    double calculateFee();
    void displaySchedule();
};

