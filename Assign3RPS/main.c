#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdlib.h>
#include <stdbool.h>
#include "main.h"

//Determines of winner of a game of rock paper scissors
char* outcomesRPS(char playerOne[10], char playerTwo[10]) {

	//Winner determination

	//Rock and Paper validation
	if (strcmp(playerOne, "Rock") == 0 && strcmp(playerTwo, "Paper") == 0) {

		return "Player2";

	} else {
		//Paper and Rock validation
		if (strcmp(playerOne, "Paper") == 0 && strcmp(playerTwo, "Rock") == 0) {

			return "Player1";

		} else {
			//Rock and Scissors validation
			if (strcmp(playerTwo, "Rock") == 0 && strcmp(playerOne, "Scissors") == 0) {

				return "Player2";

			} else {
				//Scissors and Rock validation
				if (strcmp(playerTwo, "Scissors") == 0 && strcmp(playerOne, "Rock") == 0) {

					return "Player1";

				} else {
					//Scissors and Paper validation
					if (strcmp(playerTwo, "Scissors") == 0 && strcmp(playerOne, "Paper") == 0) {

						return "Player2";

					} else {
						//Paper and Scissors validation
						if (strcmp(playerTwo, "Paper") == 0 && strcmp(playerOne, "Scissors") == 0) {

							return "Player1";

						} else {
							if (strcmp(playerTwo, "") == 0 && strcmp(playerOne, "") == 0) {

								return "Invalid";

							} else {
								if (strcmp(playerOne, playerTwo) == 0) {

									return "Draw";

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
