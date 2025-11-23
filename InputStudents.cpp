#include <iostream>
#include "InputStudents.h"
#include "InputSpec.h"
using namespace std;

void InputStudents(Student* s, int n)
{
    for (int i = 0; i < n; i++) {
        cout << "\nСтудент №" << i + 1 << ":\n";

        cout << "Прізвище: ";
        cin >> s[i].prizv;

        cout << "Курс: ";
        cin >> s[i].kurs;

        s[i].spec = InputSpec();

        cout << "Оцінка з фізики: ";
        cin >> s[i].physics;

        cout << "Оцінка з математики: ";
        cin >> s[i].math;

        if (s[i].spec == KN) {
            cout << "Оцінка з програмування: ";
            cin >> s[i].third.programming;
        }
        else if (s[i].spec == INF) {
            cout << "Оцінка з чисельних методів: ";
            cin >> s[i].third.numerical;
        }
        else {
            cout << "Оцінка з педагогіки: ";
            cin >> s[i].third.pedagogy;
        }
    }
}
