//student.h
#pragma once
#include <string>
using namespace std;

enum Specialnist {
    KN,     // Комп’ютерні науки
    INF,    // Інформатика
    ME,     // Математика та економіка
    FI,     // Фізика та інформатика
    TR      // Трудове навчання
};

union ThirdGrade {
    int programming;
    int numerical;
    int pedagogy;
};

struct Student {
    string prizv;
    int kurs;
    Specialnist spec;

    int physics;
    int math;

    ThirdGrade third;   // об’єднання!
};

