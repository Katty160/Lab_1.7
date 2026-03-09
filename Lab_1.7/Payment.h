#pragma once
#include <string>
#include "Date.h"
using namespace std;

// Клас Payment описує зарплату працівника
class Payment
{
private:

    // ПІБ працівника
    string surname;
    string name;
    string patronymic;

    double rate;     // ставка (зарплата за місяць)
    Date hireDate;   // дата прийому на роботу

    double bonusPercent; // відсоток надбавки
    double taxPercent;   // податок

    int workedDays;      // відпрацьовані дні
    int workDaysMonth;   // робочі дні в місяці

    double accrued;  // нарахована сума
    double withheld; // утримана сума

public:

    // ініціалізація об'єкта
    void Init(string s, string n, string p, double r, Date d,
        double bonus, int wDays, int monthDays);

    // обчислення нарахованої зарплати
    double calcAccrued();

    // обчислення утримань
    double calcWithheld();

    // зарплата "на руки"
    double calcNet();

    // обчислення стажу
    int calcExperience();

    // виведення інформації
    void print();
};