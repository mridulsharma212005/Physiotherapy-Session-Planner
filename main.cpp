
#include <iostream>
#include <string>
using namespace std;

// Therapist Class
class Therapist {
private:
    int therapistId;
    string name;
    string specialization;
    bool available;

public:
    // Default constructor
    Therapist() {
        therapistId = 0;
        name = "Not Assigned";
        specialization = "General";
        available = true;
    }

    // Parameterized constructor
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
    }
};

// Clinic Class
class Clinic {
private:
    Therapist therapists[3];

public:
    Clinic() {
        // Initializing therapist objects
        therapists[0] = Therapist(
            101, "Dr. Rahul", "Orthopedic", true);

        therapists[1] = Therapist(
            102, "Dr. Priya", "Neurological", true);

        therapists[2] = Therapist(
            103, "Dr. Amit", "Sports Injury", false);
    }

    void displayTherapists() {
        cout << "\n===== AVAILABLE THERAPISTS =====\n";

        for (int i = 0; i < 3; i++) {
            therapists[i].displayTherapist();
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

    cout << "\n\nDay 1 Foundation Completed!\n";

    return 0;
}
