#include "PaidStudent.h"

std::string PaidStudent::getStatus() const { return "Paid";
}
 int PaidStudent::getTuition() const { return tuition_;; }



int PaidStudent::count_ = 0;
PaidStudent::PaidStudent(const std::string& name, int tuition)
 : Student(name), tuition_(tuition) {
 ++count_;
}
PaidStudent::~PaidStudent() {
 --count_;
}
// ...
int PaidStudent::getCount() {
 return count_;
}
