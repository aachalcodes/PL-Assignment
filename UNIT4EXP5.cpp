#include <iostream>
#include <string>

// Top-level base class
class Person {
protected:
    std::string name;

public:
    explicit Person(const std::string& pName = "Unknown") : name(pName) {}

    void showName() const {
        std::cout << "Name: " << name << "\n";
    }
};

// Virtual inheritance avoids duplicate Person subobjects in the diamond hierarchy
class Academic : virtual public Person {
protected:
    double cgpa;

public:
    Academic(const std::string& pName, double score)
        : Person(pName), cgpa(score) {}

    void showAcademic() const {
        std::cout << "CGPA: " << cgpa << "\n";
    }
};

class Sports : virtual public Person {
protected:
    std::string sport;

public:
    Sports(const std::string& pName, const std::string& sp)
        : Person(pName), sport(sp) {}

    void showSports() const {
        std::cout << "Sport: " << sport << "\n";
    }
};

// Derived class combining Academic and Sports (Hybrid Inheritance)
class AllRounder : public Academic, public Sports {
public:
    AllRounder(const std::string& pName, double score, const std::string& sp)
        : Person(pName), Academic(pName, score), Sports(pName, sp) {}

    void displayProfile() const {
        std::cout << "\n--- All-Rounder Profile (Virtual Hybrid Inheritance) ---\n";
        showName();     // Unambiguous because Person is virtual
        showAcademic();
        showSports();
    }
};

int main() {
    AllRounder student("Sheetal", 9.2, "Badminton");
    student.displayProfile();
    return 0;
}