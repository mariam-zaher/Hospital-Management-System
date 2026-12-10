#include<iostream>
#include<string>
using namespace std;
class Patient : public Person{
    private:
    string medicalHistory;
    int doctorId;
    public:
    Patient(int id, string n, int a, string ph, string mH, int docId);
    void setMedicalHistory(string mH);
    string getMedicalHistory();
    void setDoctorId(int docId);
    int getDoctorId();
    void addMedicalRecord(string record);
    void displayMedicalRecord();
    void displayInfo();
};