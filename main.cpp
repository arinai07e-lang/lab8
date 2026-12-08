#include "Student.h"
#include "BudgetStudent.h"
#include "PaidStudent.h"
#include "Course.h"
#include "Professor.h"
#include <iostream>
#include <string>
#include <vector>

int main() {
 {
 BudgetStudent alice("Alice");
 PaidStudent bob("Bob", 200000);
 BudgetStudent ivan("Ivan");
 std::cout << Student::getStatusSummary() << "\n";
 // Total students: 3 (Budget: 2, Paid: 1)
 }
 std::cout << Student::getStatusSummary() << "\n";
 // Total students: 0 (Budget: 0, Paid: 0)
}
