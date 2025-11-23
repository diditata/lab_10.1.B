#include <iostream>
#include "InputSpec.h"

Specialnist InputSpec()
{
    int x;
    cout << "Оберіть спеціальність:\n";
    cout << "0 - KN (Комп’ютерні науки)\n1 - INF (Інформатика)\n2 - ME (Математика та економіка)\n3 - FI (Фізика та інформатика)\n4 - TR (Трудове навчання)\n";
    cin >> x;
    return (Specialnist)x;
}
