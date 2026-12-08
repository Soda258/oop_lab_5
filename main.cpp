#include <iostream>
#include <vector>
#include "Course.h"
#include "Professor.h"
#include "Student.h"
#include "BudgetStudent.h"
#include "PaidStudent.h"

int main() {
    {
        BudgetStudent alice("Alice");
        PaidStudent bob("Bob", 200000);
        BudgetStudent ivan("Ivan");
        std::cout << Student::getStatusSummary() << "\n";
    }
    std::cout << Student::getStatusSummary() << "\n";
}
