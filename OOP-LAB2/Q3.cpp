#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    int empID;
    double baseSalary;   // per hour
    int hoursWorked;

public:
    // Constructor
    Employee(string n, int id, double salary, int hours) {
        name = n;
        empID = id;
        baseSalary = salary;
        hoursWorked = hours;
    }

    // Calculate regular pay
    double regularPay() {
        if (hoursWorked <= 40)
            return hoursWorked * baseSalary;
        else
            return 40 * baseSalary;
    }

    // Calculate overtime pay
    double overtimePay() {
        if (hoursWorked > 40) {
            int overtimeHours = hoursWorked - 40;
            return overtimeHours * baseSalary * 1.5;
        }
        return 0;
    }

    // Calculate total salary
    double totalSalary() {
        return regularPay() + overtimePay();
    }

    // Display employee payroll information
    void displayInfo() {
        cout << "\nEmployee Name: " << name << endl;
        cout << "Employee ID: " << empID << endl;
        cout << "Base Salary (per hour): " << baseSalary << endl;
        cout << "Hours Worked: " << hoursWorked << endl;
        cout << "Regular Pay: " << regularPay() << endl;
        cout << "Overtime Pay: " << overtimePay() << endl;
        cout << "Total Salary: " << totalSalary() << endl;
        cout << "----------------------------" << endl;
    }

    // Getter for salary comparison
    double getSalary() {
        return totalSalary();
    }
};

int main() {
    // Create employees
    Employee e1("Ali", 101, 500, 45);
    Employee e2("Sara", 102, 500, 38);

    // Display payroll info
    e1.displayInfo();
    e2.displayInfo();

    // Compare salaries
    if (e1.getSalary() > e2.getSalary())
        cout << "Ali has a higher salary.\n";
    else if (e1.getSalary() < e2.getSalary())
        cout << "Sara has a higher salary.\n";
    else
        cout << "Both employees have equal salaries.\n";

    return 0;
}


