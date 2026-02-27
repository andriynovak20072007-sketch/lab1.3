#include "FuzzyNumber.h"

int main()
{
    FuzzyNumber A, B, C;
    cout << "Enter fuzzy number A:\n";
    A.Read();

    cout << "Enter fuzzy number B:\n";
    B.Read();

    cout << "\nA = ";
    A.Display();

    cout << "B = ";
    B.Display();

    C = A.Subtract(B);
    cout << "\nA - B = ";
    C.Display();

    C = A.Inverse();
    cout << "\n1 / A = ";
    C.Display();

    C = A.Divide(B);
    cout << "\nA / B = ";
    C.Display();
    return 0;
}