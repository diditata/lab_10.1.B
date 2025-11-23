#include <iostream>
#include <string>
#include <iomanip>
#include <Windows.h>

#include "student.h"
#include "SpecToStr.h"
#include "InputSpec.h"
#include "InputStudents.h"
#include "PrintStudents.h"
#include "PercentNoThrees.h"
#include "PrintHighPhysics.h"

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int n;
    cout << "Кількість студентів: ";
    cin >> n;

    Student* arr = new Student[n];

    InputStudents(arr, n);
    PrintStudents(arr, n);

    double percent = PercentNoThrees(arr, n);
    cout << "\nВідсоток студентів без трійок: " << percent << "%\n";

    PrintHighPhysics(arr, n);

    delete[] arr;
    return 0;
}
