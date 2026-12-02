#include "pch.h"
#include "CppUnitTest.h"
#pragma warning(disable : 4996)  // дозволяємо fopen у Visual Studio
#include <stdio.h>
#include "../Lab_11.1.C/Lab_11.1.C/TextFile.h"
#include "../Lab_11.1.C/Lab_11.1.C/TextFile.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestCountCommaDash)
		{
			char fname[] = "test_t.txt";

			FILE* f = fopen(fname, "w");     // створюємо тестовий файл
			fputs("a,-b,-c\n", f);           // 2 пари
			fputs(",- , - -,\n", f);         // 1 пара (", -" і "-," не рахуються)
			fputs("abc,\n", f);              // кома в кінці рядка,
			fputs("-def\n", f);              // тире на початку наступного - не пара
			fclose(f);

			int k = CountCommaDash(fname);
			Assert::AreEqual(3, k);
		}
	};
}
