#include "Payment.h"
#include <iostream>
#include <ctime>

using namespace std;

// Ініціалізація всіх полів класу
void Payment::Init(string s, string n, string p, double r, Date d,
    double bonus, int wDays, int monthDays)
{
    surname = s;
    name = n;
    patronymic = p;

    rate = r;

    hireDate = d;

    bonusPercent = bonus;

    taxPercent = 13; // прибутковий податок 13%

    workedDays = wDays;
    workDaysMonth = monthDays;

    accrued = 0;
    withheld = 0;
}

// Обчислення нарахованої зарплати
double Payment::calcAccrued()
{
    // зарплата пропорційно відпрацьованим дням
    double base = rate * workedDays / workDaysMonth;

    // надбавка
    double bonus = base * bonusPercent / 100;

    accrued = base + bonus;

    return accrued;
}

// Обчислення утримань
double Payment::calcWithheld()
{
    // 1% пенсійний фонд
    double pension = accrued * 0.01;

    // прибутковий податок
    double tax = accrued * taxPercent / 100;

    withheld = pension + tax;

    return withheld;
}

// Сума що видається на руки
double Payment::calcNet()
{
    return accrued - withheld;
}

// Обчислення стажу роботи
int Payment::calcExperience()
{
    time_t t = time(NULL);
    tm now;
    localtime_s(&now, &t);

    int currentYear = now.tm_year + 1900;

    // стаж = різниця років
    return currentYear - hireDate.getYear();
}

// Виведення інформації про зарплату
void Payment::print()
{
    cout << "\nEmployee: "
        << surname << " "
        << name << " "
        << patronymic << endl;

    cout << "Experience: " << calcExperience() << " years\n";

    cout << "Calculated: " << accrued << endl;
    cout << "Withheld: " << withheld << endl;
    cout << "To be paid: " << calcNet() << endl;
}