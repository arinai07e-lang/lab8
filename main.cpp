#include "Student.h"
#include "BudgetStudent.h"
#include "PaidStudent.h"
#include "Course.h"
#include "Professor.h"
#include <iostream>
#include <string>
#include <vector>

int main() {
 std::cout << Student::getCount() << "\n"; // 0
 {
 BudgetStudent alice("Alice", 1000);
 PaidStudent bob("Bob", 200000);
 std::cout << Student::getCount() << "\n"; // 2
 }
 std::cout << Student::getCount() << "\n"; // 0
  std::cout << Student::getCount() << "\n";
}

