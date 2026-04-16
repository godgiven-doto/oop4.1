#include "pch.h"
#include "CppUnitTest.h"
#include "../oop4.1/Mammal.h"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace LabTests
{
    TEST_CLASS(MammalHierarchyTests)
    {
    public:
        TEST_METHOD(TestHumanNameAssignment)
        {
            Human h("Alice");
            Assert::AreEqual(std::string("Alice"), h.getName());
        }

        TEST_METHOD(TestDogInheritanceAndName)
        {
            Dog d("Rex");
            Assert::AreEqual(std::string("Rex"), d.getName());
        }

        TEST_METHOD(TestCowNameAssignment)
        {
            Cow c("Molly");
            Assert::AreEqual(std::string("Molly"), c.getName());
        }
    };
}