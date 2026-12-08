#pragma once

class Professor;
class Student;

#include <string>
#include <vector>


class Course{
    private:
    std::vector<std::string> topics_;
    std::string name_;
    Professor* professor_;
    std::vector<Student*> students_;

    static int count_;

    public:
    Course(const std::string& name, Professor* prof);
    ~Course();
    Course(const Course&) = delete;
    Course& operator=(const Course&) = delete;
    void addTopic(const std::string& topic);
    void enrollStudent(Student* s);
    const std::string& getName() const;
    const std::vector<std::string>& getTopics() const;
    const Professor* getProfessor() const;
    const std::vector<Student*>& getStudents() const;
    int getStudentCount() const;
    static int getCount();

};