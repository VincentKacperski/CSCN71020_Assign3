#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

extern "C" char* outcomesRPS(char playerOne[10], char playerTwo[10]);

namespace Assign3RPSOutcomes
{
	TEST_CLASS(RPSOutcomes)
	{
	public:

		//Rock Paper Outcome (1)
		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomePlayer2RockPaper)
		{

			//Declaration
			char playerOne[10] = {'R', 'o', 'c', 'k'};
			char playerTwo[10] = {'P', 'a', 'p', 'e', 'r'};

			//Return winning outcome
			const char* outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("Player2", outcome);

		}

		//Paper Rock Outcome (2)
		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomePlayer1PaperRock)
		{

			//Declaration
			char playerOne[10] = {'P', 'a', 'p', 'e', 'r'};
			char playerTwo[10] = {'R', 'o', 'c', 'k' };

			//Return winning outcome
			char* outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("Player1", outcome);

		}

		//Paper Rock Outcome (3)
		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomePlayer2ScissorsRock)
		{

			//Declaration
			char playerOne[10] = {'S', 'c', 'i', 's', 's', 'o', 'r', 's'};
			char playerTwo[10] = {'R', 'o', 'c', 'k' };

			//Return winning outcome
			const char* outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("Player2", outcome);

		}

		//Rock Scissors Outcome (4)
		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomePlayer1RockScissors)
		{

			//Declaration
			char playerOne[10] = { 'R', 'o', 'c', 'k' };
			char playerTwo[10] = { 'S', 'c', 'i', 's', 's', 'o', 'r', 's' };

			//Return winning outcome
			const char* outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("Player1", outcome);

		}	

		//Rock Scissors Outcome (5)
		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomePlayer2PaperScissors)
		{

			//Declaration
			char playerOne[10] = {'P', 'a', 'p', 'e', 'r'};
			char playerTwo[10] = {'S', 'c', 'i', 's', 's', 'o', 'r', 's'};

			//Return winning outcome
			const char* outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("Player2", outcome);

		}

		//Scissors Paper Outcome (6)
		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomePlayer1ScissorsPaper)
		{

			//Declaration
			char playerOne[10] = { 'S', 'c', 'i', 's', 's', 'o', 'r', 's'};
			char playerTwo[10] = { 'P', 'a', 'p', 'e', 'r' };

			//Return winning outcome
			const char* outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("Player1", outcome);

		}

		//Scissors Draw Outcome (7)
		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomeDrawScissors)
		{

			//Declaration
			char playerOne[10] = {'S', 'c', 'i', 's', 's', 'o', 'r', 's' };
			char playerTwo[10] = {'S', 'c', 'i', 's', 's', 'o', 'r', 's' };

			//Return winning outcome
			const char* outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("Draw", outcome);

		}

		//Paper Draw Outcome (8)
		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomeDrawPaper)
		{

			//Declaration
			char playerOne[10] = {'P', 'a', 'p', 'e', 'r'};
			char playerTwo[10] = {'P', 'a', 'p', 'e', 'r'};

			//Return winning outcome
			const char* outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("Draw", outcome);

		}

		//Case Sensitive Invalid Outcome (9)
		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomeInvalidCaseSensitive)
		{

			//Declaration
			char playerOne[10] = {'c', 'i', 's', 'r', 's' };
			char playerTwo[10] = {'P', 'A', 'P', 'E', 'R' };

			//Return winning outcome
			const char* outcome = outcomesRPS(playerOne, playerTwo);
			Assert::AreEqual("Invalid", outcome);

		}

		//Null Invalid Outcome (10)
		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomeInvalidNullCase)
		{

			//Declaration
			char playerOne[10] = {};
			char playerTwo[10] = {};

			//Return winning outcome
			const char* outcome = outcomesRPS(playerTwo, playerOne);
			Assert::AreEqual("Invalid", outcome);

		}

		//Edge Case Invalid Outcome (11)
		TEST_METHOD(TestingOutcomesRPSFunction_OutcomesRPC_OutcomeInvalidEdgeCase)
		{

			//Declaration
			char playerOne[10] = {'0'};
			char playerTwo[10] = {'0'};

			//Return winning outcome (8)
			const char* outcome = outcomesRPS(playerTwo, playerOne);
			Assert::AreEqual("Invalid", outcome);

		}

	};
}
