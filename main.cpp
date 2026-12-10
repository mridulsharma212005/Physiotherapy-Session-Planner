
#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

// Session Structure
struct Session {
    string date;
    string time;
    string exerciseSet;
    int duration;
    string therapistName;

    Session(string d = "Not Scheduled",
            string t = "Not Scheduled",
            string e = "Not Assigned",
            int len = 45,
            string therapist = "Not Assigned") {

        date = d;
        time = t;
        exerciseSet = e;
        duration = len;
        therapistName = therapist;
    }

    void displaySession() {
        cout << "\nDate/Day: " << date;
        cout << "\nTime: " << time;
        cout << "\nExercises: " << exerciseSet;
        cout << "\nDuration: " << duration << " minutes";
        cout << "\nTherapist: " << therapistName;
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

    int getId() {
        return therapistId;
    }

    string getName() {
        return name;
    }

    bool isAvailable() {
        return available;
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

    int getId() {
        return patientId;
    }

    string getName() {
        return name;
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

    // Maximum 5 sessions for each patient
    Session schedules[3][5];

    int sessionCount[3];

    int findPatientIndex(int id) {
        for (int i = 0; i < 3; i++) {
            if (patients[i].getId() == id) {
                return i;
            }
        }
        return -1;
    }

    int findAvailableTherapist() {
    for (int i = 0; i < 3; i++) {
        if (therapists[i].isAvailable()) {
            return i;
        }
    }

    throw runtime_error("No therapist is currently available!");
}
void checkClash(string date, string time, string therapistName) {

    for (int i = 0; i < 3; i++) {

        for (int j = 0; j < sessionCount[i]; j++) {

            if (schedules[i][j].date == date &&
                schedules[i][j].time == time &&
                schedules[i][j].therapistName == therapistName) {

                throw runtime_error(
                    "Scheduling clash! Therapist already has a session at this time."
                );
            }
        }
    }
}

public:
    Clinic() {

        // Initializing therapists
        therapists[0] = Therapist(
            101, "Dr. Rahul", "Orthopedic", true);

        therapists[1] = Therapist(
            102, "Dr. Priya", "Neurological", true);

        therapists[2] = Therapist(
            103, "Dr. Amit", "Sports Injury", false);

        // Registering patients
        patients[0] = Patient(
            201, "Aarav", "Back Pain");

        patients[1] = Patient(
            202, "Riya", "Knee Injury");

        patients[2] = Patient(
            203, "Arjun", "Shoulder Pain");

        for (int i = 0; i < 3; i++) {
            sessionCount[i] = 0;
        }
    }

    Patient getPatient(int index) {
        return patients[index];
    }

    Therapist getTherapist(int index) {
        return therapists[index];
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

    // OVERLOADED FUNCTION 1
    // Plan sessions by number of sessions
    void plan(Patient patient, int numberOfSessions) {

        int index = findPatientIndex(patient.getId());

        if (index == -1) {
            cout << "\nPatient not found!";
            return;
        }

        if (numberOfSessions <= 0 ||
            numberOfSessions > 5 - sessionCount[index]) {
            cout << "\nInvalid number of sessions!";
            return;
        }

        int therapistIndex;

try {
    therapistIndex = findAvailableTherapist();
}
catch (const runtime_error& e) {
    cout << "\nError: " << e.what() << "\n";
    return;
}

        if (therapistIndex == -1) {
            cout << "\nNo therapist available!";
            return;
        }

        string dates[5] = {
            "09-12-2026",
            "11-12-2026",
            "13-12-2026",
            "15-12-2026",
            "17-12-2026"
        };

        string times[5] = {
            "10:00 AM",
            "11:00 AM",
            "10:00 AM",
            "11:00 AM",
            "10:00 AM"
        };

        cout << "\nPlanning by number of sessions for "
             << patient.getName() << "\n";

        for (int i = 0; i < numberOfSessions; i++) {

            int position = sessionCount[index];
            try {
    checkClash(
        dates[position],
        times[position],
        therapists[therapistIndex].getName()
    );
}
catch (const runtime_error& e) {
    cout << "\nError: " << e.what() << "\n";
    return;
}

            schedules[index][position] = Session(
                dates[position],
                times[position],
                "Mobility and Stretching Exercises",
                45,
                therapists[therapistIndex].getName()
            );

            sessionCount[index]++;

            cout << "Session " << i + 1 << " planned successfully.\n";
        }
    }

    // OVERLOADED FUNCTION 2
    // Plan sessions by preferred weekdays
    void plan(Patient patient,
              const string preferredDays[],
              int dayCount) {

        int index = findPatientIndex(patient.getId());

        if (index == -1) {
            cout << "\nPatient not found!";
            return;
        }

        if (dayCount <= 0 ||
            dayCount > 5 - sessionCount[index]) {
            cout << "\nInvalid number of preferred days!";
            return;
        }

        int therapistIndex;

try {
    therapistIndex = findAvailableTherapist();
}
catch (const runtime_error& e) {
    cout << "\nError: " << e.what() << "\n";
    return;
}

        if (therapistIndex == -1) {
            cout << "\nNo therapist available!";
            return;
        }

        cout << "\nPlanning by preferred weekdays for "
             << patient.getName() << "\n";

        for (int i = 0; i < dayCount; i++) {

            int position = sessionCount[index];
            try {
    checkClash(
        preferredDays[i],
        "11:00 AM",
        therapists[therapistIndex].getName()
    );
}
catch (const runtime_error& e) {
    cout << "\nError: " << e.what() << "\n";
    return;
}

            schedules[index][position] = Session(
                preferredDays[i],
                "11:00 AM",
                "Physiotherapy and Flexibility Exercises",
                45,
                therapists[therapistIndex].getName()
            );

            sessionCount[index]++;

            cout << preferredDays[i]
                 << " session planned successfully.\n";
        }
    }

    // OVERLOADED FUNCTION 3
    // Plan session with selected therapist
    void plan(Patient patient, Therapist chosenTherapist) {

        int index = findPatientIndex(patient.getId());

        if (index == -1) {
            cout << "\nPatient not found!";
            return;
        }

        if (!chosenTherapist.isAvailable()) {
    throw runtime_error("Selected therapist is unavailable!");
}

        if (sessionCount[index] >= 5) {
            cout << "\nSession limit reached!";
            return;
        }

        int position = sessionCount[index];
        try {
    checkClash("09-12-2026", "10:00 AM", chosenTherapist.getName());
}
catch (const runtime_error& e) {
    cout << "\nError: " << e.what() << "\n";
    return;
}

        schedules[index][position] = Session(
            "12-12-2026",
            "02:00 PM",
            "Therapist Recommended Exercises",
            45,
            chosenTherapist.getName()
        );

        sessionCount[index]++;

        cout << "\nSession successfully planned for "
             << patient.getName();

        cout << "\nSelected Therapist: "
             << chosenTherapist.getName() << "\n";
    }

    // Display patient-wise schedules
    void displaySchedules() {

        cout << "\n========== PATIENT-WISE SCHEDULES ==========\n";

        for (int i = 0; i < 3; i++) {

            cout << "\nPatient: " << patients[i].getName();
            cout << "\nPatient ID: " << patients[i].getId();

            if (sessionCount[i] == 0) {
                cout << "\nNo sessions scheduled.\n";
            }

            for (int j = 0; j < sessionCount[i]; j++) {
                cout << "\nSession " << j + 1;
                schedules[i][j].displaySession();
            }
        }
    }
};

// Main Function

int main() {

    Clinic clinic;
    int choice;

    do {
        cout << "\n====================================\n";
        cout << "   PHYSIOTHERAPY SESSION PLANNER\n";
        cout << "====================================\n";

        cout << "\n1. View Therapists";
        cout << "\n2. View Patients";
        cout << "\n3. View Patient Schedules";
cout << "\n4. Plan a Session";
cout << "\n5. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                clinic.displayTherapists();
                break;

            case 2:
                clinic.displayPatients();
                break;

            case 3:
                clinic.displaySchedules();
                break;
case 4: {
    int patientChoice, numberOfSessions;

    clinic.displayPatients();

    cout << "\nEnter patient number (1-3): ";
    cin >> patientChoice;

    cout << "Enter number of sessions: ";
    cin >> numberOfSessions;

    if (patientChoice >= 1 && patientChoice <= 3) {
        try {
            clinic.plan(
                clinic.getPatient(patientChoice - 1),
                numberOfSessions
            );
        }
        catch (const runtime_error& e) {
            cout << "\nError: " << e.what() << "\n";
        }
    }
    else {
        cout << "\nInvalid patient number!\n";
    }

    break;
}
            case 5:
    cout << "\nThank you for using the planner!\n";
    break;

            default:
                cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 5);

    return 0;
}
