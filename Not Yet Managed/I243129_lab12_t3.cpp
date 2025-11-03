/*
Adnan Ali
SE-C
24i-3129
*/

#include <iostream>
using namespace std;

class Person {
protected:
    string name;
    int age;
    string address;

public:
    void setDetails(string n, int a, string addr) {
        name = n;
        age = a;
        address = addr;
    }

    void showDetails() {
        cout << "Name: " << name << "Age: " << age << "Address: " << address << endl;
    }
};

class Student : protected Person {
private:
    float gpa;
    long id;

public:
    void setStudent(string n, int a, string addr, long i, float g) {
        setDetails(n, a, addr);
        id = i;
        gpa = g;
    }

    void checkScholarship() {
        if (gpa >= 3.5) {
            cout << name << " (ID: " << id << ") is eligible for scholarship" << endl;
        } else {
            cout << name << " (ID: " << id << ") is on waiting list" << endl;
        }
    }

    void showInfo() {
        showDetails();
        cout << "Student ID: " << id << "\nGPA: " << gpa << endl;
    }
};

class Professor : protected Person {
private:
    int publications;

public:
    void setProfessor(string n, int a, string addr, int pub) {
        setDetails(n, a, addr);
        publications = pub;
    }

    void checkPromotion() {
        if (publications > 5) {
            cout << name << " is promoted!" << endl;
        } else {
            cout << name << " needs more publications" << endl;
        }
    }

    void showInfo() {
        showDetails();
        cout << "Publications: " << publications << endl;
    }
};

class Staff : protected Person {
private:
    string department;
    int years;
    float salary;

public:
    void setStaff(string n, int a, string addr, string dept, int y, float sal) {
        setDetails(n, a, addr);
        department = dept;
        years = y;
        salary = sal;
    }

    void calculateBonus() {
        if (years > 5) {
            cout << name << " gets bonus: $" << salary * 0.2 << endl;
        } else {
            cout << name << " is not eligible for bonus" << endl;
        }
    }

    void showInfo() {
        showDetails();
        cout << "Department: " << department << "Years: " << years << "Salary: $" << salary << endl;
    }
};

int main() {
    // Create 3 sample students
    Student students[3];
    students[0].setStudent("Adnan", 20, "123 College Street", 1001, 3.8);
    students[1].setStudent("Talal", 21, "456 University Fast", 1002, 3.2);
    students[2].setStudent("Umair", 22, "789 Campus Road", 1003, 3.6);

    // Create 2 professors
    Professor professors[2];
    professors[0].setProfessor("Dr. Adnan", 45, "101 Faculty Hall", 6);
    professors[1].setProfessor("Dr. Noman", 50, "202 Research Block", 4);

    // Create 2 staff members
    Staff staff[2];
    staff[0].setStaff("Dr. Naveed", 35, "303 Admin LHR", "OOP", 6, 40000);
    staff[1].setStaff("Ma'am Hifza Baig", 40, "404 Support ISB", "Lab Professor", 4, 35000);

    cout << "Students" << endl;
    for (int i = 0; i < 3; i++) {
        students[i].showInfo();
        students[i].checkScholarship();
        cout << endl;
    }
    cout<<"Professors"<<endl;
    for (int i = 0; i < 2; i++) {
        professors[i].showInfo();
        professors[i].checkPromotion();
        cout << endl;
    }
    cout<<"Staff: "<<endl;
    for (int i = 0; i < 2; i++) {
        staff[i].showInfo();
        staff[i].calculateBonus();
        cout << endl;
    }

    return 0;
}