#include "FuzzyNumber.h"

void FuzzyNumber::Init(double x0, double l0, double r0)
{
    x = x0;
    l = l0;
    r = r0;
}

void FuzzyNumber::Read()
{
    cout << "Enter center (x): ";
    cin >> x;

    cout << "Enter l: ";
    cin >> l;

    cout << "Enter r: ";
    cin >> r;
}

void FuzzyNumber::Display() const
{
    cout << "(" << x - l << ", " << x << ", " << x + r << ")\n";
}

double FuzzyNumber::Left() const
{
    return x - l;
}

double FuzzyNumber::Center() const
{
    return x;
}

double FuzzyNumber::Right() const
{
    return x + r;
}

FuzzyNumber FuzzyNumber::Subtract(const FuzzyNumber& B) const
{
    FuzzyNumber result;

    result.x = x - B.x;
    result.l = l + B.l;
    result.r = r + B.r;

    return result;
}

FuzzyNumber FuzzyNumber::Inverse() const
{
    FuzzyNumber result;

    if (x <= 0)
    {
        cout << "Error: x must be > 0\n";
        result.Init(0, 0, 0);
        return result;
    }

    result.x = 1 / x;
    result.l = result.x - (1 / (x + r));
    result.r = (1 / (x - l)) - result.x;

    return result;
}

FuzzyNumber FuzzyNumber::Divide(const FuzzyNumber& B) const
{
    FuzzyNumber result;
    if (B.x <= 0)
    {
        cout << "Error: division impossible (xB <= 0)\n";
        result.Init(0, 0, 0);
        return result;
    }

    result.x = x / B.x;
    double left = (x - l) / (B.x + B.r);
    double right = (x + r) / (B.x - B.l);
    result.l = result.x - left;
    result.r = right - result.x;
    return result;
}