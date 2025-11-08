#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

extern "C" char* outcomesRPS(char playerOne[10], char playerTwo[10]);

namespace Assign3RPSOutcomes
{
	TEST_CLASS(Assign3RPSOutcomes)
	{
	public:

		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomePlayer1)
		{
			//Declaration
			char* outcome;
			char playerOne[10] = { 'R', 'o', 'c', 'k' };
			char playerTwo[10] = { 'P', 'a', 'p', 'e', 'r' };

			//Return winning outcome
			outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("Player1", outcome);
		}

	};
}
