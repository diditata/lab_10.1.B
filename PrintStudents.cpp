#include <iostream>
#include <iomanip>
#include "PrintStudents.h"
#include "SpecToStr.h"

void PrintStudents(Student* s, int n)
{
    cout << "\n===========================================================\n";

    cout << "|"
        << " № " << "| "
        << left << setw(10) << "Прізвище" << "| "
        << setw(4) << "Курс" << " | "
        << setw(6) << "Спец" << "| "
        << setw(4) << "Фіз" << "| "
        << setw(4) << "Мат" << "| "
        << "Третя оцінка"
        << " |\n";

    cout << "-----------------------------------------------------------\n";

    for (int i = 0; i < n; i++) {

        cout << "| "
            << right << setw(1) << i + 1 << " | "
            << left << setw(10) << s[i].prizv << "| "
            << setw(4) << s[i].kurs << " | "
            << setw(6) << SpecToStr(s[i].spec) << "| "
            << setw(4) << s[i].physics << "| "
            << setw(4) << s[i].math << "| ";

        if (s[i].spec == KN)
            cout << s[i].third.programming << " (прогр)";
        else if (s[i].spec == INF)
            cout << s[i].third.numerical << " (числ.)";
        else
            cout << s[i].third.pedagogy << " (пед.) ";

        cout << "    |\n";
    }

    cout << "===========================================================\n";
}
