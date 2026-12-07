
#include <iostream>
#include <string>
using namespace std;

// Session Structure
struct Session {
    string date;
    string time;
    string exerciseSet;
    int duration;

    // Constructor with default session length
    Session(string d = "Not Scheduled",
            string t = "Not Scheduled",
            string e = "Not Assigned",
            int len = 45) {

        date = d;
        time = t;
        exerciseSet = e;
        duration = len;
    }

    void displaySession() {
        cout << "\nDate: " << date;
        cout << "\nTime: " << time;
        cout << "\nExercises: " << exerciseSet;
        cout << "\nDuration: " << duration << " minutes";
        cout << "\n-----------------------------";
    }
};

// Therapist Class
class Therapist {
private:
    int therapistId;
    string name;
    string specialization;
    bool available;

public:
    Therapist() {
        therapistId = 0;
        name = "Not Assigned";
        specialization = "General";
        available = true;
    }

    Therapist(int id, string n, string s, bool status) {
        therapistId = id;
        name = n;
        specialization = s;
        available = status;
    }

    void displayTherapist() {
        cout << "\nTherapist ID: " << therapistId;
        cout << "\nName: " << name;
        cout << "\nSpecialization: " << specialization;
        cout << "\nAvailability: "
             << (available ? "Available" : "Unavailable");
        cout << "\n-----------------------------";
    }
};

// Patient Class
class Patient {
private:
    int patientId;
    string name;
    string condition;

public:
    Patient() {
        patientId = 0;
        name = "Not Registered";
        condition = "Not Specified";
    }

    Patient(int id, string n, string c) {
        patientId = id;
        name = n;
        condition = c;
    }

    void displayPatient() {
        cout << "\nPatient ID: " << patientId;
        cout << "\nName: " << name;
        cout << "\nCondition: " << condition;
        cout << "\n-----------------------------";
    }
};

// Clinic Class
class Clinic {
private:
    Therapist therapists[3];
    Patient patients[3];

public:
    Clinic() {

        // Initializing therapist objects
        therapists[0] = Therapist(
            101, "Dr. Rahul", "Orthopedic", true);

        therapists[1] = Therapist(
            102, "Dr. Priya", "Neurological", true);

        therapists[2] = Therapist(
            103, "Dr. Amit", "Sports Injury", false);

        // Registering three patients
        patients[0] = Patient(
            201, "Aarav", "Back Pain");

        patients[1] = Patient(
            202, "Riya", "Knee Injury");

        patients[2] = Patient(
            203, "Arjun", "Shoulder Pain");
    }

    void displayTherapists() {
        cout << "\n===== AVAILABLE THERAPISTS =====\n";

        for (int i = 0; i < 3; i++) {
            therapists[i].displayTherapist();
        }
    }

    void displayPatients() {
        cout << "\n===== REGISTERED PATIENTS =====\n";

        for (int i = 0; i < 3; i++) {
            patients[i].displayPatient();
        }
    }
};

// Main Function
int main() {

    cout << "====================================\n";
    cout << "   PHYSIOTHERAPY SESSION PLANNER\n";
    cout << "====================================\n";

    Clinic clinic;

    clinic.displayTherapists();

    clinic.displayPatients();

    // Creating a sample session
    Session session1(
        "08-12-2026",
        "10:00 AM",
        "Knee Mobility Exercises"
    );

    cout << "\n===== SAMPLE PHYSIOTHERAPY SESSION =====\n";

    session1.displaySession();

    

    return 0;
}
