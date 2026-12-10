#include"Appointment.h"
using namespace std;
Appointment::Appointment(int appId, int pId, int docId, string d, string t, string s){
    appoinmentId = appId;
    patientId = pId;
    doctorId = docId;
    date = d;
    time = t;
    status = s;
}
void Appointment::setDate(string d){
    date = d;
}
string Appointment::getDate(){
    return date;
}
void Appointment::setTime(string t){
    time = t;
}
string Appointment::getTime(){
    return time;
}
int Appointment::getAppointmentId(){
    return appoinmentId;
}
int Appointment::getPatientId(){
    return patientId;
}
int Appointment::getDoctorId(){
    return doctorId;
}
string Appointment::getStatus(){
    return status;
}
bool Appointment::checkAvailability(const Appointment* appointments[],int count){
    for (int i = 0; i < count; i++){
        if(appointments[i]->doctorId == doctorId && appointments[i]->date == date && appointments[i]->time == time && appointments[i]->status != "Cancelled" ){
             return false;
        }
    }
    return true;
}
bool Appointment::bookAppointment(const Appointment* appointments[],int count){
    if(checkAvailability(appointments,count)){
        status = "Booked";
        return true;
    }
    return false;
}
void Appointment::cancelAppointment(){
    if(status == "Booked"){
        status = "Cancelled";
    }
}
void Appointment::displayAppointment(){
    cout<<"Appointment ID : "<<appoinmentId<<endl;
    cout<<"Patient ID : "<<patientId<<endl;
    cout<<"Doctor ID : "<<doctorId<<endl;
    cout<<"Date : "<<date<<endl;
    cout<<"Time : "<<time<<endl;
    cout<<"Status : "<<status<<endl;
}