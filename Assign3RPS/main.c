#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdlib.h>
#include <stdbool.h>
#include "main.h"

//Determines of winner of a game of rock paper scissors
char* outcomesRPS(char playerOne[10], char playerTwo[10]) {

	//Winner determination

	//Rock and Paper validation (1)
	if (strcmp(playerOne, "Rock") == 0 && strcmp(playerTwo, "Paper") == 0) {

		return "Player2";

	} else {
		//Paper and Rock validation (2)
		if (strcmp(playerOne, "Paper") == 0 && strcmp(playerTwo, "Rock") == 0) {

			return "Player1";

		} else {
			//Rock and Scissors validation (3)
			if (strcmp(playerTwo, "Rock") == 0 && strcmp(playerOne, "Scissors") == 0) {

				return "Player2";

			} else {
				//Scissors and Rock validation (4)
				if (strcmp(playerTwo, "Scissors") == 0 && strcmp(playerOne, "Rock") == 0) {

					return "Player1";

				} else {
					//Scissors and Paper validation (5)
					if (strcmp(playerTwo, "Scissors") == 0 && strcmp(playerOne, "Paper") == 0) {

						return "Player2";

					} else {
						//Paper and Scissors validation (6)
						if (strcmp(playerTwo, "Paper") == 0 && strcmp(playerOne, "Scissors") == 0) {

							return "Player1";

						} else {
							//Equal choice validation for "Paper" (7)
							if (strcmp(playerTwo, "Paper") == 0 && strcmp(playerOne, "Paper") == 0) {

								return "Draw";

							} else {
								//Equal choice validation for "Rock" (8)
								if (strcmp(playerTwo, "Rock") == 0 && strcmp(playerOne, "Rock") == 0) {

									return "Draw";

								} else {
									//Equal choice validation for "Scissors" (9)
									if (strcmp(playerTwo, "Scissors") == 0 && strcmp(playerOne, "Scissors") == 0) {

										return "Draw";

									}
								}
							}
						}
					}
				}
			}
		}
	}

	//If all other rounds fail
	return "Invalid";
}

//Main function
int main(int argc, char* argv[]) {

	//No coding needed

}
