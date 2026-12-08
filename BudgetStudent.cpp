#include "BudgetStudent.h"
#include <iostream>

BudgetStudent::BudgetStudent(const std::string& name, int scholarship): Student(name), scholarship_(scholarship) {}

std::string BudgetStudent::getStatus() const{
    return "Budget";
}

int BudgetStudent::getScholarship() const {

    return scholarship_;
}

//std::string Student::getStatus() const {return "Student";}

int BudgetStudent::getTuition() const {return 0;}