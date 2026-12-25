
#include <iostream>
#include <string>
using namespace std;

class Student {
protected:
    string name;
    string surname;
    int age;
    string group;
    string faculty;

public:
    Student(string name, string surname, int age, string group, string faculty)
        : name(name), surname(surname), age(age), group(group), faculty(faculty) {
    }

    void print() {
        cout << "Name: " << name << '\n';
        cout << "Surname: " << surname << '\n';
        cout << "Age: " << age << '\n';
        cout << "Group: " << group << '\n';
        cout << "Faculty: " << faculty << '\n';
    }
};

class Aspirant : public Student {
private:
    string scientificWork;

public:
    Aspirant(string name, string surname, int age, string group,
        string faculty, string scientificWork)
        : Student(name, surname, age, group, faculty),
        scientificWork(scientificWork) {
    }

    void print() {
        Student::print();
        cout << "Scientific work: " << scientificWork << '\n';
    }
};

class Passport {
protected:
    string name;
    string surname;
    string birthDate;
    string passportNumber;

public:
    Passport(string name, string surname, string birthDate, string passportNumber)
        : name(name), surname(surname), birthDate(birthDate),
        passportNumber(passportNumber) {
    }

    void print() {
        cout << "Name: " << name << '\n';
        cout << "Surname: " << surname << '\n';
        cout << "Birth date: " << birthDate << '\n';
        cout << "Passport number: " << passportNumber << '\n';
    }
};

class ForeignPassport : public Passport {
private:
    string foreignPassportNumber;
    string visas;

public:
    ForeignPassport(string name, string surname, string birthDate,
        string passportNumber, string foreignPassportNumber, string visas)
        : Passport(name, surname, birthDate, passportNumber),
        foreignPassportNumber(foreignPassportNumber), visas(visas) {
    }

    void print() {
        Passport::print();
        cout << "Foreign passport number: " << foreignPassportNumber << '\n';
        cout << "Visas: " << visas << '\n';
    }
};

int main() {
    Student s("Ivan", "Petrov", 20, "KI-23", "IT");

    cout << "----- Student -----\n";
    s.print();

    Aspirant a("Alex", "Ivanov", 25, "AI-21", "IT", "Artificial Intelligence");

    cout << "\n----- Aspirant -----\n";
    a.print();

    Passport p("Ivan", "Petrov", "15.05.2005", "123456789");

    cout << "\n----- Passport -----\n";
    p.print();

    ForeignPassport fp("Alex", "Ivanov", "20.10.2004",
        "987654321", "AA123456", "Germany, Poland");

    cout << "\n----- Foreign Passport -----\n";
    fp.print();
}
