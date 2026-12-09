#include <iostream>
#include <string>

// --- Multiple Inheritance: PersonalDetails + SalaryDetails -> Employee ---
class PersonalDetails {
protected:
    std::string name;
    int age;

public:
    PersonalDetails(const std::string& pName, int pAge) : name(pName), age(pAge) {}

    void showPersonal() const {
        std::cout << "Name: " << name << ", Age: " << age << "\n";
    }
};

class SalaryDetails {
protected:
    double basic;
    double bonus;

public:
    SalaryDetails(double b, double bn) : basic(b), bonus(bn) {}

    void showSalary() const {
        std::cout << "Total Salary: " << (basic + bonus) << "\n";
    }
};

class Employee : public PersonalDetails, public SalaryDetails {
private:
    int id;

public:
    Employee(int empId, const std::string& pName, int pAge, double b, double bn)
        : PersonalDetails(pName, pAge), SalaryDetails(b, bn), id(empId) {}

    void showEmployee() const {
        std::cout << "\n[Multiple Inheritance - Employee]\n";
        std::cout << "ID: " << id << "\n";
        showPersonal();
        showSalary();
    }
};

// --- Hierarchical Inheritance: Shape -> Circle & Rectangle ---
class Shape {
protected:
    static constexpr double PI = 3.14159265358979323846;
};

class Circle : public Shape {
private:
    double radius;

public:
    explicit Circle(double r) : radius(r) {}

    double area() const {
        return PI * radius * radius;
    }
};

class Rectangle : public Shape {
private:
    double length;
    double breadth;

public:
    Rectangle(double l, double b) : length(l), breadth(b) {}

    double area() const {
        return length * breadth;
    }
};

int main() {
    Employee emp(201, "Riya", 24, 30000.0, 5000.0);
    emp.showEmployee();

    Circle c(4.0);
    Rectangle r(5.0, 3.0);

    std::cout << "\n[Hierarchical Inheritance - Shapes]\n";
    std::cout << "Circle Area   : " << c.area() << "\n";
    std::cout << "Rectangle Area: " << r.area() << "\n";

    return 0;
}