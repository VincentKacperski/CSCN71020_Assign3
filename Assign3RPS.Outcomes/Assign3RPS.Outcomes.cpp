#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

extern "C" char* outcomesRPS(char playerOne[10], char playerTwo[10]);

namespace Assign3RPSOutcomes
{
	TEST_CLASS(RPSOutcomes)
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

		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomeDrawAllRPS1)
		{

			//Declaration
			char playerOne[10] = {'S', 'c', 'i', 's', 's', 'o', 'r', 's' };
			char playerTwo[10] = {'S', 'c', 'i', 's', 's', 'o', 'r', 's' };

			//Return winning outcome
			const char* outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("Draw", outcome);

		}

		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomeDrawAllRPS2)
		{

			//Declaration
			char playerOne[10] = {'P', 'a', 'p', 'e', 'r'};
			char playerTwo[10] = {'P', 'a', 'p', 'e', 'r'};

			//Return winning outcome
			const char* outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("Draw", outcome);

		}

		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomeInvalidCaseSensitive)
		{

			//Declaration
			char playerOne[10] = {'c', 'i', 's', 'r', 's' };
			char playerTwo[10] = {'P', 'A', 'P', 'E', 'R' };

			//Return winning outcome
			const char* outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("Invalid", outcome);

		}

		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomeInvalidNullCase)
		{

			//Declaration
			char playerOne[10] = {};
			char playerTwo[10] = {};

			//Return winning outcome
			const char* outcome = outcomesRPS(playerTwo, playerOne);
			Assert::AreEqual("Invalid", outcome);

		}

		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomeInvalidEdgeCase)
		{

			//Declaration
			char playerOne[10] = {'0'};
			char playerTwo[10] = {'0'};

			//Return winning outcome
			const char* outcome = outcomesRPS(playerTwo, playerOne);
			Assert::AreEqual("Invalid", outcome);

		}

	};
}
