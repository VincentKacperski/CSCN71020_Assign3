#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

extern "C" char* outcomesRPS(char playerOne[10], char playerTwo[10]);

namespace Assign3RPSOutcomes
{
	TEST_CLASS(Assign3RPSOutcomes)
	{
	public:

		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomePlayer2RockPaper)
		{

			//Declaration
			char playerOne[10] = {'R', 'o', 'c', 'k'};
			char playerTwo[10] = {'P', 'a', 'p', 'e', 'r'};

			//Return winning outcome
			const char* outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("Player2", outcome);

		}

		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomePlayer1PaperRock)
		{

			//Declaration
			char playerOne[10] = {'P', 'a', 'p', 'e', 'r'};
			char playerTwo[10] = {'R', 'o', 'c', 'k' };

			//Return winning outcome
			char* outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("Player1", outcome);

		}

		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomePlayer2ScissorsRock)
		{

			//Declaration
			char playerOne[10] = {'S', 'c', 'i', 's', 's', 'o', 'r', 's'};
			char playerTwo[10] = {'R', 'o', 'c', 'k' };

			//Return winning outcome
			const char* outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("Player2", outcome);

		}

		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomePlayer1RockScissors)
		{

			//Declaration
			char playerOne[10] = { 'R', 'o', 'c', 'k' };
			char playerTwo[10] = { 'S', 'c', 'i', 's', 's', 'o', 'r', 's' };

			//Return winning outcome
			const char* outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("Player1", outcome);

		}	

		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomePlayer2PaperScissors)
		{

			//Declaration
			char playerOne[10] = {'P', 'a', 'p', 'e', 'r'};
			char playerTwo[10] = {'S', 'c', 'i', 's', 's', 'o', 'r', 's'};

			//Return winning outcome
			const char* outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("Player2", outcome);

		}

		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomePlayer1ScissorsPaper)
		{

			//Declaration
			char playerOne[10] = { 'S', 'c', 'i', 's', 's', 'o', 'r', 's'};
			char playerTwo[10] = { 'P', 'a', 'p', 'e', 'r' };

			//Return winning outcome
			const char* outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("Player1", outcome);

		}

		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomeScissorsDraw)
		{

			//Declaration
			char playerOne[10] = { 'S', 'c', 'i', 's', 's', 'o', 'r', 's' };
			char playerTwo[10] = { 'S', 'c', 'i', 's', 's', 'o', 'r', 's' };

			//Return winning outcome
			const char* outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("layer1", outcome);

		}

	};
}
