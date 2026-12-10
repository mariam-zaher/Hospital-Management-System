#include <iostream>
#include <string>
#include "Person.h"
#include "Patient.h"
#include "Appointment.h"
#include "Doctor.h"
#include "Nurse.h"
#include "Department.h"
using namespace std;
int main() {
    const int MAX_PATIENTS = 100;
    const int MAX_DOCTORS = 50;
    const int MAX_NURSES = 50;
    const int MAX_DEPARTMENTS = 20;
    const int MAX_APPOINTMENTS = 200;
    Patient* patients[MAX_PATIENTS];
    Doctor* doctors[MAX_DOCTORS];
    Nurse* nurses[MAX_NURSES];
    Department* departments[MAX_DEPARTMENTS];
    Appointment* appointments[MAX_APPOINTMENTS];
    int patientCount = 0;
    int doctorCount = 0;
    int nurseCount = 0;
    int departmentCount = 0;
    int appointmentCount = 0;
    int choice;
    do {
        cout << "\n ----------- HOSPITAL MANAGEMENT SYSTEM  -----------\n";
        cout << "1. Patient Management\n";
        cout << "2. Doctor Management\n";
        cout << "3. Nurse Management\n";
        cout << "4. Appointment Management\n";
        cout << "5. Department Management\n";
        cout << "6. Assign Doctor To Patient\n";
        cout << "7. Calculate Consultation Fee\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
        case 1: {
            int patientChoice;
            do {
                cout << "\n------- PATIENT MANAGEMENT --------\n";
                cout << "1. Add New Patient\n";
                cout << "2. Display All Patients\n";
                cout << "3. Search Patient\n";
                cout << "4. Display Medical History\n";
                cout << "5. Add Medical Record\n";
                cout << "0. Back\n";
                cout << "Enter choice: ";
                cin >> patientChoice;
                if (patientChoice == 1) {
                    if (patientCount >= MAX_PATIENTS) {
                        cout << "Patient list is full!\n";
                        continue;
                    }
                    int id, age, doctorId;
                    string name, phone, history;
                    cout << "Enter Patient ID: ";
                    cin >> id;
                    bool duplicate = false;
                    for (int i = 0; i < patientCount; i++) {
                        if (patients[i]->getID() == id) {
                            duplicate = true;
                            break;
                        }
                    }
                    if (duplicate) {
                        cout << "ID already exists!\n";
                        continue;
                    }
                    cout << "Enter Name: ";
                    getline(cin , name);
                    cout << "Enter Age: ";
                    cin >> age;
                    cout << "Enter Phone: ";
                    cin >> phone;
                    cout << "Enter Medical History: ";
                    getline(cin , history);
                    cout << "Enter Doctor ID : ";
                    cin >> doctorId;
                    bool doctorFound = false;
                    if (doctorId != 0) {
                        for (int i = 0; i < doctorCount; i++) {
                            if (doctors[i]->getID() == doctorId) {
                                doctorFound = true;
                                break;
                            }
                        }
                        if (!doctorFound) {
                            cout << "Doctor not found!\n";
                            continue;
                        }
                    }
                    patients[patientCount] = new Patient(id, name, age, phone, history, doctorId);
                    patientCount++;
                    cout << "Patient added successfully!\n";
                }
                else if (patientChoice == 2) {
                    if (patientCount == 0) {
                        cout << "No patients available.\n";
                    }
                    for (int i = 0; i < patientCount; i++) {
                        cout << "\n------------------\n";
                        patients[i]->displayInfo();
                    }
                }
                else if (patientChoice == 3) {
                    int id;
                    int index = -1;
                    cout << "Enter Patient ID: ";
                    cin >> id;
                    for (int i = 0; i < patientCount; i++) {
                        if (patients[i]->getID() == id) {
                            index = i;
                            break;
                        }
                    }
                    if (index != -1) {
                        patients[index]->displayInfo();
                    }
                    else {
                        cout << "Patient not found!\n";
                    }
                }
                else if (patientChoice == 4) {
                    int id;
                    int index = -1;
                    cout << "Enter Patient ID: ";
                    cin >> id;
                    for (int i = 0; i < patientCount; i++) {
                        if (patients[i]->getID() == id) {
                            index = i;
                            break;
                        }
                    }
                    if (index != -1) {
                        patients[index]->displayMedicalRecord();
                    }
                    else {
                        cout << "Patient not found!\n";
                    }
                }
                else if (patientChoice == 5) {
                    int id;
                    int index = -1;
                    string record;
                    cout << "Enter Patient ID: ";
                    cin >> id;
                    for (int i = 0; i < patientCount; i++) {
                        if (patients[i]->getID() == id) {
                            index = i;
                            break;
                        }
                    }
                    if (index != -1) {
                        cout << "Enter Medical Record: ";
                        getline(cin , record);
                        patients[index]->addMedicalRecord(record);
                        cout << "Medical record added!\n";
                    }
                    else {
                        cout << "Patient not found!\n";
                    }
                }
            } while (patientChoice != 0);
            break;
        }
        case 2: {
            int doctorChoice;
            do {
                cout << "\n------- DOCTOR MANAGEMENT -------\n";
                cout << "1. Add Doctor\n";
                cout << "2. Display All Doctors\n";
                cout << "3. Search Doctor\n";
                cout << "4. Display Doctor Schedule\n";
                cout << "0. Back\n";
                cout << "Enter choice: ";
                cin >> doctorChoice;
                if (doctorChoice == 1) {
                    if (doctorCount >= MAX_DOCTORS) {
                        cout << "Doctor list is full!\n";
                        continue;
                    }
                    int id, age, departmentId;
                    double fee;
                    string name, phone, specialization;
                    cout << "Enter Doctor ID: ";
                    cin >> id;
                    bool duplicate = false;
                    for (int i = 0; i < doctorCount; i++) {
                        if (doctors[i]->getID() == id) {
                            duplicate = true;
                            break;
                        }
                    }
                    if (duplicate) {
                        cout << "ID already exists!\n";
                        continue;
                    }
                    cout << "Enter Name: ";
                    getline(cin , name);
                    cout << "Enter Age: ";
                    cin >> age;
                    cout << "Enter Phone: ";
                    cin >> phone;
                    cout << "Enter Specialization: ";
                    getline(cin , specialization);
                    cout << "Enter Department ID: ";
                    cin >> departmentId;
                    bool departmentFound = false;
                    for (int i = 0; i < departmentCount; i++) {
                        if (departments[i]->getDepartmentId() == departmentId) {
                            departmentFound = true;
                            break;
                        }
                    }
                    if (!departmentFound) {
                        cout << "Department not found! Add department first.\n";
                        continue;
                    }
                    cout << "Enter Consultation Fee: ";
                    cin >> fee;
                    doctors[doctorCount] = new Doctor(id, name, age, phone, specialization, departmentId, fee);
                    doctorCount++;
                    cout << "Doctor added successfully!\n";
                }
                else if (doctorChoice == 2) {
                    if (doctorCount == 0) {
                        cout << "No doctors available.\n";
                    }
                    for (int i = 0; i < doctorCount; i++) {
                        cout << "\n------------------\n";
                        doctors[i]->displayInfo();
                    }
                }
                else if (doctorChoice == 3) {
                    int id;
                    int index = -1;
                    cout << "Enter Doctor ID: ";
                    cin >> id;
                    for (int i = 0; i < doctorCount; i++) {
                        if (doctors[i]->getID() == id) {
                            index = i;
                            break;
                        }
                    }
                    if (index != -1) {
                        doctors[index]->displayInfo();
                    }
                    else {
                        cout << "Doctor not found!\n";
                    }
                }
                else if (doctorChoice == 4) {
                    int id;
                    int index = -1;
                    cout << "Enter Doctor ID: ";
                    cin >> id;
                    for (int i = 0; i < doctorCount; i++) {
                        if (doctors[i]->getID() == id) {
                            index = i;
                            break;
                        }
                    }
                    if (index != -1) {
                        doctors[index]->displaySchedule();
                    }
                    else {
                        cout << "Doctor not found!\n";
                    }
                }
            } while (doctorChoice != 0);
            break;
        }
        case 3: {
            int nurseChoice;
            do {
                cout << "\n----- NURSE MANAGEMENT -------\n";
                cout << "1. Add Nurse\n";
                cout << "2. Display All Nurses\n";
                cout << "3. Search Nurse\n";
                cout << "4. Change Nurse Shift\n";
                cout << "0. Back\n";
                cout << "Enter choice: ";
                cin >> nurseChoice;
                if (nurseChoice == 1) {
                    if (nurseCount >= MAX_NURSES) {
                        cout << "Nurse list is full!\n";
                        continue;
                    }
                    int id, age, departmentId;
                    string name, phone, shift;
                    cout << "Enter Nurse ID: ";
                    cin >> id;
                    bool duplicate = false;
                    for (int i = 0; i < nurseCount; i++) {
                        if (nurses[i]->getID() == id) {
                            duplicate = true;
                            break;
                        }
                    }
                    if (duplicate) {
                        cout << "ID already exists!\n";
                        continue;
                    }
                    cout << "Enter Name: ";
                    getline(cin , name);
                    cout << "Enter Age: ";
                    cin >> age;
                    cout << "Enter Phone: ";
                    cin >> phone;
                    cout << "Enter Department ID: ";
                    cin >> departmentId;
                    bool departmentFound = false;
                    for (int i = 0; i < departmentCount; i++) {
                        if (departments[i]->getDepartmentId() == departmentId) {
                            departmentFound = true;
                            break;
                        }
                    }
                    if (!departmentFound) {
                        cout << "Department not found!\n";
                        continue;
                    }
                    cout << "Enter Shift: ";
                    getline(cin , shift);
                    nurses[nurseCount] = new Nurse(id, name, age, phone, departmentId, shift);
                    nurseCount++;
                    cout << "Nurse added successfully!\n";
                }
                else if (nurseChoice == 2) {
                    if (nurseCount == 0) {
                        cout << "No nurses available.\n";
                    }
                    for (int i = 0; i < nurseCount; i++) {
                        cout << "\n------------------\n";
                        nurses[i]->displayInfo();
                    }
                }
                else if (nurseChoice == 3) {
                    int id;
                    int index = -1;
                    cout << "Enter Nurse ID: ";
                    cin >> id;
                    for (int i = 0; i < nurseCount; i++) {
                        if (nurses[i]->getID() == id) {
                            index = i;
                            break;
                        }
                    }
                    if (index != -1) {
                        nurses[index]->displayInfo();
                    }
                    else {
                        cout << "Nurse not found!\n";
                    }
                }
                else if (nurseChoice == 4) {
                    int id;
                    int index = -1;
                    string newShift;
                    cout << "Enter Nurse ID: ";
                    cin >> id;
                    for (int i = 0; i < nurseCount; i++) {
                        if (nurses[i]->getID() == id) {
                            index = i;
                            break;
                        }
                    }
                    if (index != -1) {
                        cout << "Enter New Shift: ";
                        getline(cin , newShift);
                        nurses[index]->changeShift(newShift);
                    }
                    else {
                        cout << "Nurse not found!\n";
                    }
                }
            } while (nurseChoice != 0);
            break;
        }
        case 4: {
            int appointmentChoice;
            do {
                cout << "\n------ APPOINTMENT MANAGEMENT ------\n";
                cout << "1. Book Appointment\n";
                cout << "2. Cancel Appointment\n";
                cout << "3. Display All Appointments\n";
                cout << "4. Check Availability\n";
                cout << "0. Back\n";
                cout << "Enter choice: ";
                cin >> appointmentChoice;
                if (appointmentChoice == 1) {
                    if (appointmentCount >= MAX_APPOINTMENTS) {
                        cout << "Appointment list is full!\n";
                        continue;
                    }
                    int appId, patientId, doctorId;
                    string date, time;
                    cout << "Enter Appointment ID: ";
                    cin >> appId;
                    bool duplicate = false;
                    for (int i = 0; i < appointmentCount; i++) {
                        if (appointments[i]->getAppointmentId() == appId) {
                            duplicate = true;
                            break;
                        }
                    }
                    if (duplicate) {
                        cout << "Appointment ID already exists!\n";
                        continue;
                    }
                    cout << "Enter Patient ID: ";
                    cin >> patientId;
                    cout << "Enter Doctor ID: ";
                    cin >> doctorId;
                    bool patientFound = false;
                    bool doctorFound = false;
                    for (int i = 0; i < patientCount; i++) {
                        if (patients[i]->getID() == patientId) {
                            patientFound = true;
                            break;
                        }
                    }
                    for (int i = 0; i < doctorCount; i++) {
                        if (doctors[i]->getID() == doctorId) {
                            doctorFound = true;
                            break;
                        }
                    }
                    if (!patientFound || !doctorFound) {
                        cout << "Patient or Doctor not found!\n";
                        continue;
                    }
                    cout << "Enter Date: ";
                    cin >> date;
                    cout << "Enter Time: ";
                    cin >> time;
                    Appointment temp(appId, patientId, doctorId, date, time, "Pending");
                    if (temp.bookAppointment(appointments, appointmentCount)) {
                        appointments[appointmentCount] = new Appointment (temp);
                        appointmentCount++;
                        cout << "Appointment booked successfully!\n";
                    }
                    else {
                        cout << "This doctor is not available at this time!\n";
                    }
                }
                else if (appointmentChoice == 2) {
                    int id;
                    bool found = false;
                    cout << "Enter Appointment ID: ";
                    cin >> id;
                    for (int i = 0; i < appointmentCount; i++) {
                        if (appointments[i]->getAppointmentId() == id) {
                            appointments[i]->cancelAppointment();
                            cout << "Appointment cancelled!\n";
                            found = true;
                            break;
                        }
                    }
                    if (!found) {
                        cout << "Appointment not found!\n";
                    }
                }
                else if (appointmentChoice == 3) {
                    if (appointmentCount == 0) {
                        cout << "No appointments available.\n";
                    }
                    for (int i = 0; i < appointmentCount; i++) {
                        cout << "\n------------------\n";
                        appointments[i]->displayAppointment();
                    }
                }
                else if (appointmentChoice == 4) {
                    int doctorId;
                    string date, time;
                    cout << "Enter Doctor ID: ";
                    cin >> doctorId;
                    bool doctorFound = false;
                    for (int i = 0; i < doctorCount; i++) {
                        if (doctors[i]->getID() == doctorId) {
                            doctorFound = true;
                            break;
                        }
                    }
                    if (!doctorFound) {
                        cout << "Doctor not found!\n";
                        continue;
                    }
                    cout << "Enter Date: ";
                    cin >> date;
                    cout << "Enter Time: ";
                    cin >> time;
                    Appointment temp(0, 0, doctorId, date, time, "Pending");
                    if (temp.checkAvailability(appointments, appointmentCount)) {
                        cout << "Doctor is available!\n";
                    }
                    else {
                        cout << "Doctor is not available!\n";
                    }
                }
            } while (appointmentChoice != 0);
            break;
        }
        case 5: {
            int departmentChoice;
            do {
                cout << "\n------ DEPARTMENT MANAGEMENT ------\n";
                cout << "1. Add Department\n";
                cout << "2. Display Departments\n";
                cout << "3. Update Department\n";
                cout << "0. Back\n";
                cout << "Enter choice: ";
                cin >> departmentChoice;
                if (departmentChoice == 1) {
                    if (departmentCount >= MAX_DEPARTMENTS) {
                        cout << "Department list is full!\n";
                        continue;
                    }
                    int id;
                    string name, description;
                    cout << "Enter Department ID: ";
                    cin >> id;
                    bool duplicate = false;
                    for (int i = 0; i < departmentCount; i++) {
                        if (departments[i]->getDepartmentId() == id) {
                            duplicate = true;
                            break;
                        }
                    }
                    if (duplicate) {
                        cout << "Department ID already exists!\n";
                        continue;
                    }
                    cout << "Enter Department Name: ";
                    getline(cin , name);
                    cout << "Enter Description: ";
                    getline(cin , description);
                    departments[departmentCount] = new Department(id, name, description);
                    departmentCount++;
                    cout << "Department added successfully!\n";
                }
                else if (departmentChoice == 2) {
                    if (departmentCount == 0) {
                        cout << "No departments available.\n";
                    }
                    for (int i = 0; i < departmentCount; i++) {
                        departments[i]->displayDepartment();
                    }
                }
                else if (departmentChoice == 3) {
                    int id;
                    int index = -1;
                    string name, description;
                    cout << "Enter Department ID: ";
                    cin >> id;
                    for (int i = 0; i < departmentCount; i++) {
                        if (departments[i]->getDepartmentId() == id) {
                            index = i;
                            break;
                        }
                    }
                    if (index != -1) {
                        cout << "Enter New Department Name: ";
                        getline(cin , name);
                        cout << "Enter New Description: ";
                        getline(cin , description);
                        departments[index]->updateDepartment(name, description);
                    }
                    else {
                        cout << "Department not found!\n";
                    }
                }
            } while (departmentChoice != 0);
            break;
        }
        case 6: {
            int patientId, doctorId;
            int pIndex = -1;
            bool doctorFound = false;
            cout << "Enter Patient ID: ";
            cin >> patientId;
            for (int i = 0; i < patientCount; i++) {
                if (patients[i]->getID() == patientId) {
                    pIndex = i;
                    break;
                }
            }
            if (pIndex == -1) {
                cout << "Patient not found!\n";
                break;
            }
            cout << "Enter Doctor ID: ";
            cin >> doctorId;
            for (int i = 0; i < doctorCount; i++) {
                if (doctors[i]->getID() == doctorId) {
                    doctorFound = true;
                    break;
                }
            }
            if (!doctorFound) {
                cout << "Doctor not found!\n";
                break;
            }
            patients[pIndex]->setDoctorId(doctorId);
            cout << "Doctor assigned successfully!\n";
            break;
        }
        case 7: {
            int doctorId;
            int index = -1;
            cout << "Enter Doctor ID: ";
            cin >> doctorId;
            for (int i = 0; i < doctorCount; i++) {
                if (doctors[i]->getID() == doctorId) {
                    index = i;
                    break;
                }
            }
            if (index != -1) {
                cout << "Consultation Fee = "<< doctors[index]->calculateFee() << endl;
            }
            else {
                cout << "Doctor not found!\n";
            }
            break;
        }
        case 0:
            cout << "Thank you for using Hospital Management System!\n";
            break;
        default:
            cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 0);
    for (int i = 0; i < patientCount; i++) {
        delete patients[i];
    }
    for (int i = 0; i < doctorCount; i++) {
        delete doctors[i];
    }
    for (int i = 0; i < nurseCount; i++) {
        delete nurses[i];
    }
    for (int i = 0; i < appointmentCount; i++) {
        delete appointments[i];
    }
    for (int i = 0; i < departmentCount; i++) {
        delete departments[i];
    }
    return 0;
}
