#pragma once
#include "Student.h"

class PaidStudent:public Student{
    private:
    int tuition_;

    public:
    PaidStudent(const std::string& name, int tuition);
    
    std::string getStatus() const override;
    int getTuition() const override ;

};