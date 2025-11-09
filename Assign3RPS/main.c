#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdlib.h>
#include <stdbool.h>
#include "main.h"

char* outcomesRPS(char playerOne[10], char playerTwo[10]) {

	//Winner determination
	if (strcmp(playerOne, "Rock") == 0 && strcmp(playerTwo, "Paper") == 0) {

		return "Player2";

	} else {
		if (strcmp(playerOne, "Paper") == 0 && strcmp(playerTwo, "Rock") == 0) {

			return "Player1";

		} else {
			if (strcmp(playerTwo, "Rock") == 0 && strcmp(playerOne, "Scissors") == 0) {

				return "Player2";

			} else {
				if (strcmp(playerTwo, "Scissors") == 0 && strcmp(playerOne, "Rock") == 0) {

					return "Player1";

				} else {
					if (strcmp(playerTwo, "Scissors") == 0 && strcmp(playerOne, "Paper") == 0) {

						return "Player2";

					} else {
						if (strcmp(playerTwo, "Paper") == 0 && strcmp(playerOne, "Scissors") == 0) {

							return "Player1";

						} else {
							if (strcmp(playerOne, playerTwo) == 0) {

								return "Player1";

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

int main(int argc, char* argv[]) {

	//No coding needed

}
