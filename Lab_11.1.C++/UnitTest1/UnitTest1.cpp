#include "pch.h"
#include "CppUnitTest.h"
#include <fstream>
#include "../Lab_11.1.C++/TextFile.h"
#include "../Lab_11.1.C++/TextFile.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			char fname[] = "test_t.txt";

			ofstream fout(fname);        // створюємо тестовий файл
			fout << "a,-b,-c" << endl;   // 2 пари
			fout << ",- , - -," << endl; // 1 пара (", -" і "-," не рахуються)
			fout << "abc," << endl;      // кома в кінці рядка,
			fout << "-def" << endl;      // тире на початку наступного - не пара
			fout.close();

			int k = CountCommaDash(fname);
			Assert::AreEqual(3, k);
		}
	};
}
