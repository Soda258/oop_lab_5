#include <iostream>
#include <vector>
#include "Course.h"
#include "Professor.h"
#include "Student.h"
#include "BudgetStudent.h"
#include "PaidStudent.h"

int main(){
    std::cout << Professor::getCount() << "\n";
    {
        Professor ivanov("Ivanov");
        Professor petrova("Petrova");
        std::cout << Professor::getCount() << "\n";
    }
    std::cout << Professor::getCount() << "\n";
    return 0;
}