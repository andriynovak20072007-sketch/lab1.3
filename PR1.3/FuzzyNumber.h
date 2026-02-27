#pragma once
#include <iostream>
using namespace std;

class FuzzyNumber
{
private:

    double x;
    double l; 
    double r; 

public:

    void Init(double x0, double l0, double r0);
    void Read();
    void Display() const;
    double Left() const;
    double Center() const;
    double Right() const;
    FuzzyNumber Subtract(const FuzzyNumber& B) const;
    FuzzyNumber Inverse() const;
    FuzzyNumber Divide(const FuzzyNumber& B) const;
};
