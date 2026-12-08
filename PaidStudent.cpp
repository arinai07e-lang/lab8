#include "PaidStudent.h"
#include <iostream>

PaidStudent::PaidStudent(const std::string& name, int tuition): Student(name), tuition_(tuition){}

std::string PaidStudent::getStatus() const{
    return "Paid";
}

int PaidStudent::getTuition() const {
    return tuition_;
}

//std::string Student::getStatus() const {return "Student";}

//int Student::getTuition() const {return 0;}