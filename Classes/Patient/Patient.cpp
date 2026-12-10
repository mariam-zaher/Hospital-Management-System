#include"Person.h"
#include"Patient.h"
using namespace std;
Patient::Patient(int id, string n, int a, string ph,string mH,int docId):Person(id,n,a,ph){
    medicalHistory = mH;
    doctorId = docId;
}
void Patient::setMedicalHistory(string mH){
    medicalHistory = mH;
}
string Patient::getMedicalHistory(){
    return medicalHistory;
}
void Patient::setDoctorId(int docId){
    doctorId = docId;
}
int Patient::getDoctorId(){
    return doctorId;
}
void Patient::addMedicalRecord(string record){
    medicalHistory += record + "/n";
}
void Patient::displayMedicalRecord(){
    cout<<"MedicalHistory : "<<medicalHistory<<endl;
}
void Patient::displayInfo(){
    Person::displayInfo();
    cout<<"MedicalHistory : "<<medicalHistory<<endl;
    cout<<"Doctor ID : "<<doctorId<<endl;
}
