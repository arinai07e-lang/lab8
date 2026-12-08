#include <iostream>
#include <vector>
#include <string>
 
// Подключаем все ваши заголовочные файлы
#include "Professor.h"
#include "Course.h"
#include "Student.h"
#include "BudgetStudent.h"
#include "PaidStudent.h"
 
// Вспомогательная функция для вывода счетчиков
void printStats() {
    std::cout << "Professors: " << Professor::getCount() << "\n";
    std::cout << "Courses: " << Course::getCount() << "\n";
    // Предполагается, что в BudgetStudent и PaidStudent тоже есть статические getCount()
    std::cout << "Total students: " << Student::getCount() 
              << " (Budget: " << BudgetStudent::getCount() 
              << ", Paid: " << PaidStudent::getCount() << ")\n\n";
}
 
int main() {
    std::cout << "= Before =\n";
    printStats();
 
    // Открываем блок, чтобы проверить работу деструкторов
    {
        std::cout << "= Inside scope =\n";
 
        // 1. Создаем двух профессоров
        Professor ivanov("Ivanov");
        Professor petrova("Petrova");
 
        // 2. Создаем три курса
        Course oop("OOP", &ivanov);
        Course math("Math", &petrova);
        Course physics("Physics", &ivanov);
 
        // 3. Создаем трех студентов (двух бюджетников и одного платника)
        BudgetStudent alice("Alice");
        PaidStudent bob("Bob", 200000); // Передаем стоимость обучения
        BudgetStudent ivan("Ivan");
 
        // 4. Добавляем темы
        oop.addTopic("Classes and objects");
        oop.addTopic("Constructors");
        oop.addTopic("Rule of three");
 
        math.addTopic("Limits");
        math.addTopic("Derivatives");
 
        physics.addTopic("Mechanics");
        physics.addTopic("Thermodynamics");
        physics.addTopic("Electromagnetism");
 
        // Зачисляем студентов на курсы (двусторонняя связь)
        alice.enroll(&oop);      oop.enrollStudent(&alice);
        alice.enroll(&math);     math.enrollStudent(&alice);
        
        bob.enroll(&physics);    physics.enrollStudent(&bob);
        
        ivan.enroll(&oop);       oop.enrollStudent(&ivan);
        ivan.enroll(&physics);   physics.enrollStudent(&ivan);
 
        // 5. Выводим счетчики внутри блока
        printStats();
 
        // 6. Выводим полный список студентов
        std::cout << "= Students =\n";
        std::vector<Student*> allStudents = {&alice, &bob, &ivan};
        for (Student* s : allStudents) {
            // Для вывода статуса (Budget/Paid) используется getStatus()
            std::cout << s->getName() << " (" << s->getStatus() << "), tuition: " << s->getTuition() << "\n";
            for (Course* c : s->getCourses()) {
                std::cout << "  " << c->getName() << " (Prof. " << c->getProfessor()->getName() << ")\n";
            }
            std::cout << "\n";
        }
 
        // 7. Выводим полный список курсов
        std::cout << "= Courses =\n";
        std::vector<Course*> allCourses = {&oop, &math, &physics};
        for (Course* c : allCourses) {
            std::cout << c->getName() << " (Prof. " << c->getProfessor()->getName() << ")\n";
            std::cout << "  Topics: " << c->getTopics().size() << "\n";
            for (const std::string& topic : c->getTopics()) {
                std::cout << "  - " << topic << "\n";
            }
            std::cout << "  Students: " << c->getStudentCount() << "\n";
            for (Student* s : c->getStudents()) {
                std::cout << "  - " << s->getName() << "\n";
            }
            std::cout << "\n";
        }
 
        // 8. Суммарная плата за обучение
        std::cout << "= Tuition summary =\n";
        int totalTuition = 0;
        for (Student* s : allStudents) {
            totalTuition += s->getTuition();
        }
        std::cout << "Total: " << totalTuition << "\n\n";
        
    } // <--- Здесь вызываются деструкторы всех объектов, счетчики уменьшаются
 
    // 9. Выводим счетчики после выхода из блока (должны быть нули)
    std::cout << "= After scope =\n";
    printStats();
 
    // 10. Создаем еще одного студента
    std::cout << "= One more student =\n";
    {
        BudgetStudent extraStudent("Extra");
        std::cout << "Total students: " << Student::getCount() 
                  << " (Budget: " << BudgetStudent::getCount() 
                  << ", Paid: " << PaidStudent::getCount() << ")\n";
    }
 
    return 0;
}