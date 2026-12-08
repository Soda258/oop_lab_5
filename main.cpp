#include <iostream>
#include <vector>
#include "Course.h"
#include "Professor.h"
#include "Student.h"
#include "BudgetStudent.h"
#include "PaidStudent.h"

using namespace std;

int main(){
    cout << "=== Before ===\n\n";
    cout << "Professors: " << Professor::getCount() << "\n";
    cout << "Courses: " << Course::getCount() << "\n";
    cout << Student::getStatusSummary() << "\n\n";
    {
        Professor ivanov("Ivanov");
        Professor petrova("Petrova");

        Course oop("OOP", &ivanov);
        Course math("Math", &petrova);
        Course physics("Physics", &ivanov);

        oop.addTopic("Classes and objects");
        oop.addTopic("Constructors");
        oop.addTopic("Rule of three");

        math.addTopic("Limits");
        math.addTopic("Derivatives");

        physics.addTopic("Mechanics");
        physics.addTopic("Thermodynamics");
        physics.addTopic("Electromagnetism");

        BudgetStudent alice("Alice");
        PaidStudent bob("Bob", 200000);
        BudgetStudent ivan("Ivan");

        alice.enroll(&oop); alice.enroll(&math);
        bob.enroll(&physics);
        ivan.enroll(&oop); ivan.enroll(&physics);

        oop.enrollStudent(&alice); oop.enrollStudent(&ivan);
        math.enrollStudent(&alice);
        physics.enrollStudent(&bob); physics.enrollStudent(&ivan);

        cout << "\n=== Inside scope ===\n\n";
        cout << "Professors: " << Professor::getCount() << "\n";
        cout << "Courses: " << Course::getCount() << "\n";
        cout << Student::getStatusSummary() << "\n\n";

        vector<Student*> all = {&alice, &bob, &ivan};
        
        cout << "\n=== Students ===\n\n";
        int totalTuition = 0;
        for(Student* s : all){
            cout << s->getName() << " (" << s->getStatus() 
                      << "), tuition: " << s->getTuition() << "\n";
            for(const Course* c : s->getCourses()){ cout << "  " << c->getName() << "\n";}
            totalTuition += s->getTuition();
        }

        cout << "\n\n=== Courses ===\n\n";
        vector<Course*> courses = {&oop, &math, &physics};
        for(Course* c : courses){
            cout << c->getName() << " (Prof. " << c->getProfessor()->getName() << ")\n";
            cout << "  Topics: " << c->getTopics().size() << "\n";
            for(const string& t : c->getTopics()){cout << "   - " << t << "\n";}
            cout << "  Students: " << c->getStudentCount() << "\n";
            for (const Student* s : c->getStudents()){cout << "   - " << s->getName() << "\n";}
        }

        cout << "\n\n=== Tuition summary ===\n\n";
        cout << "Total: " << totalTuition << "\n";
    } 

    cout << "\n=== After scope ===\n\n";
    cout << "Professors: " << Professor::getCount() << "\n";
    cout << "Courses: " << Course::getCount() << "\n";
    cout << Student::getStatusSummary() << "\n";


    return 0;
}