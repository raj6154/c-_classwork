// Header files
#include <iostream>  // for cout, endl (input/output)
#include <string>    // for using string data type
using namespace std; // so we don't have to write std:: before cout, string, etc.

// ============================================
// BASE CLASS: Person
// This is the parent class.
// Both Patient and Doctor will inherit from this.
// ============================================
class Person {

// 'protected' means: accessible in this class AND its child classes
// (but not from outside)
protected:
    string name;  // stores the person's name
    int id;       // stores the person's ID

// 'public' means: accessible from anywhere
public:
    // Constructor - called when we create a Person object
    // It takes name (n) and id (i) as parameters
    Person(string n, int i) {
        name = n;  // assign the passed name to the member variable
        id = i;    // assign the passed id to the member variable
    }

    // Function to display person's basic info
    void display() {
        cout << "Name: " << name << endl;
        cout << "ID:   " << id << endl;
    }
};

// ============================================
// DERIVED CLASS: Patient (Child of Person)
// 'public Person' means Patient inherits all
// protected and public members from Person
// ============================================
class Patient : public Person {

    // Patient has its own extra attribute
    string type_of_patient; // e.g. "Inpatient", "Outpatient"

public:
    // Constructor for Patient
    // It takes name, id, and type as parameters
    // ': Person(n, i)' calls the parent (Person) constructor first
    //   to set name and id, then we set type_of_patient ourselves
    Patient(string n, int i, string type) : Person(n, i) {
        type_of_patient = type;  // assign patient type
    }

    // Display function for Patient
    // It prints patient-specific info along with the base info
    void display() {
        cout << "--- Patient Details ---" << endl;
        Person::display();  // call the parent's display() to print name & id
        cout << "Type: " << type_of_patient << endl;  // print the patient type
        cout << endl;  // blank line for spacing
    }
};

// ============================================
// DERIVED CLASS: Doctor (Child of Person)
// Also inherits from Person, just like Patient
// ============================================
class Doctor : public Person {

    // Doctor has its own extra attribute
    string specialization;  // e.g. "Cardiology", "Neurology"

public:
    // Constructor for Doctor
    // ': Person(n, i)' calls parent constructor to set name and id
    Doctor(string n, int i, string spec) : Person(n, i) {
        specialization = spec;  // assign doctor's specialization
    }

    // Display function for Doctor
    void display() {
        cout << "--- Doctor Details ---" << endl;
        Person::display();  // call parent's display() for name & id
        cout << "Specialization: " << specialization << endl;
        cout << endl;
    }
};

// ============================================
// MAIN FUNCTION - Program starts here
// ============================================
int main() {

    // Creating 2 predefined Patient objects
    // Patient(name, id, type_of_patient)
    Patient p1("Rahul Sharma", 101, "Inpatient");   // 1st patient
    Patient p2("Priya Verma", 102, "Outpatient");    // 2nd patient

    // Creating 1 Doctor object
    // Doctor(name, id, specialization)
    Doctor d1("Dr. Anil Kumar", 201, "Cardiology");

    // Calling display() on each object to print their details
    p1.display();  // prints Patient 1 details
    p2.display();  // prints Patient 2 details
    d1.display();  // prints Doctor details

    return 0;  // program ends successfully
}
