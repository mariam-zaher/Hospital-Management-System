#include<iostream>
#include<string>
using namespace std;
class Appointment{
    private:
    int appoinmentId;
    int patientId;
    int doctorId;
    string date;
    string time;
    string status;
    public:
    Appointment(int appId, int pId, int docId, string d, string t, string s);
    void setDate(string d);
    string getDate();
    void setTime(string t);
    string getTime();
    int getAppointmentId();
    int getPatientId();
    int getDoctorId();
    string getStatus();
    bool checkAvailability(const Appointment* appointments[],int count);
    bool bookAppointment(const Appointment* appointments[], int count);
    void cancelAppointment();
    void displayAppointment();
};