# Physiotherapy Session Planner

## About the Project

The **Physiotherapy Session Planner** is a console-based application developed using C++. It is designed to simplify the process of managing physiotherapy appointments by organizing patients, therapists, and treatment sessions.

In a physiotherapy clinic, managing multiple patients and therapists can become difficult when appointments overlap or a therapist is unavailable. This project provides a simple scheduling system that helps manage these situations.

The application allows users to view registered patients and therapists, plan treatment sessions, and check patient-wise schedules through an interactive menu.

## Key Features

- **Patient Management:** Stores and displays information about patients, including their ID, name, and medical condition.
- **Therapist Management:** Maintains therapist details such as ID, name, specialization, and availability.
- **Session Planning:** Supports different session-planning methods using function overloading.
- **Clash Detection:** Checks whether a therapist already has a session scheduled at the same date and time.
- **Exception Handling:** Handles situations such as unavailable therapists and scheduling conflicts.
- **Interactive Menu:** Allows users to select operations and provide input through the console.
- **Patient-wise Schedule:** Displays the planned physiotherapy sessions for individual patients.

## C++ Concepts Used

| Concept | How it is used |
|---|---|
| Classes and Objects | Represents Clinic, Patient, and Therapist entities. |
| Array of Objects | Stores multiple therapist and patient objects. |
| Structures | The `Session` structure stores session details such as date, time, exercise set, and duration. |
| Constructors | Initializes objects and sets default session duration. |
| Function Overloading | Provides different versions of the `plan()` function for session planning. |
| Exception Handling | Handles errors such as unavailable therapists and scheduling conflicts. |
| Arrays | Stores and manages patient-wise session schedules. |

## Project Structure

```text
PhysiotherapySessionPlanner/
│
├── main.cpp
└── README.md
```

- `main.cpp` – Contains the complete C++ source code and application logic.
- `README.md` – Contains project documentation and instructions.

## How to Run the Project

**Requirements:** A C++ compiler such as GCC (g++).

1. Clone or download this repository.
2. Open the project folder in your terminal.
3. Compile the source code:

```bash
g++ main.cpp -o main
```

4. Run the application:

**Windows:**
```powershell
.\main.exe
```

**Linux/macOS:**
```bash
./main
```

## Sample Data

The project includes three sample patients and three sample therapists for demonstration purposes. Users can view their details and plan physiotherapy sessions using the available options.

## Future Scope

The application can be extended in the future with features such as:

- Adding new patients and therapists.
- Saving appointment data permanently using file handling or a database.
- Providing a graphical user interface.
- Generating detailed patient treatment reports.

## Author

**Mridul Sharma**

B.Tech – Artificial Intelligence and Data Science

## Project Purpose

This project was developed as an academic C++ project to demonstrate the practical implementation of Object-Oriented Programming concepts and basic appointment scheduling logic in a healthcare-related application.