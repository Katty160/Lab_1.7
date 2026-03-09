#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_1.7/Date.h"
#include "../Lab_1.7/Payment.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(Date_InitAndGetters)
		{
			Date d;
			d.Init(2020, 12, 25);

			Assert::AreEqual(2020u, d.getYear());
			Assert::AreEqual(12u, d.getMonth());
			Assert::AreEqual(25u, d.getDay());
		}

		TEST_METHOD(Date_IsEqualBeforeAfter)
		{
			Date d1, d2;
			d1.Init(2023, 5, 10);
			d2.Init(2023, 5, 10);

			Assert::IsTrue(d1.isEqual(d2));

			d2.Init(2023, 6, 10);
			Assert::IsTrue(d1.isBefore(d2));
			Assert::IsTrue(d2.isAfter(d1));
		}

		TEST_METHOD(Date_DaysBetween)
		{
			Date d1, d2;
			d1.Init(2023, 5, 10);
			d2.Init(2023, 6, 10);

			int days = d1.daysBetween(d2);
			Assert::AreEqual(30, days); // 1 місяць = 30 днів у твоєму коді
		}

		

		// Тест розрахунку стажу
		TEST_METHOD(Payment_Experience)
		{
			Date hireDate;
			hireDate.Init(2020, 3, 15);

			Payment p;
			p.Init("Petrenko", "Petro", "Petrovich", 15000, hireDate, 5, 20, 22);

			int experience = p.calcExperience();

			// Поточний рік визначається системою
			Assert::IsTrue(experience >= 3); // якщо зараз 2026, буде 6 років
		}
	};
}