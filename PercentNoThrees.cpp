#include <iostream>
#include "student.h"

double PercentNoThrees(const Student* s, int n) {
    int good = 0;

    for (int i = 0; i < n; i++) {
        if (s[i].physics >= 4 &&
            s[i].math >= 4 &&
            ((s[i].spec == KN && s[i].third.programming >= 4) ||
                (s[i].spec == INF && s[i].third.numerical >= 4) ||
                ((s[i].spec == ME || s[i].spec == FI || s[i].spec == TR) &&
                    s[i].third.pedagogy >= 4)))
        {
            good++;
        }
    }

    return (double)good / n * 100.0;
}
