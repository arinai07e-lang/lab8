#pragma once

#include "Student.h"

class BudgetStudent: public Student{
    private:
    int scholarship_;
    public:
    BudgetStudent(const std::string& name, int scholarship);

    int getScholarship() const;

    std::string getStatus() const override;
    int getTuition() const override;
};