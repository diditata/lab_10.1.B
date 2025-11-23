#include <iostream>
#include "PrintHighPhysics.h"

void PrintHighPhysics(Student* s, int n)
{
    cout << "\nСтуденти з оцінкою 4 або 5 з фізики:\n";

    int count = 0;

    for (int i = 0; i < n; i++) {
        if (s[i].physics == 4 || s[i].physics == 5) {
            cout << " - " << s[i].prizv << "\n";
            count++;
        }
    }

    if (count == 0)
        cout << "Немає таких студентів.\n";
}
