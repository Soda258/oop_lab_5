#include <iostream>
#include <vector>
#include "Course.h"
#include "Professor.h"
#include "Student.h"
#include "BudgetStudent.h"
#include "PaidStudent.h"

int main() {
 std::cout << Student::getCount() << "\n"; // 0
 {
 BudgetStudent alice("Alice", 10000);
 PaidStudent bob("Bob", 200000);
 std::cout << Student::getCount() << "\n"; // 2
 }
 std::cout << Student::getCount() << "\n"; // 0
}
