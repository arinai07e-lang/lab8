#include "Student.h"
#include "BudgetStudent.h"
#include "PaidStudent.h"
#include "Course.h"
#include "Professor.h"
#include <iostream>
#include <string>
#include <vector>

int main() {
 std::cout << Professor::getCount() << "\n"; // 0
 {
 Professor ivanov("Ivanov");
 Professor petrova("Petrova");
 std::cout << Professor::getCount() << "\n"; // 2
 }
 std::cout << Professor::getCount() << "\n"; // 0
}
