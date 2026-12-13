
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

int main()
{
    srand(time(0));

    int secret_number;
    int guess_number;
    int attempts = 0;
    int choice, move;
    int computer_move;
    char answer;
    int score = 0;

    char game_history[100][30];
    int game_count = 0;

    do
    {
        printf("\n==== Virtual Arcade Game ====\n\n");
        printf("1. Number Guessing Game\n");
        printf("2. Rock Paper Scissors\n");
        printf("3. Quiz Game\n");
        printf("4. View Scoreboard\n");
        printf("5. Game History\n");
        printf("6. Exit\n\n");

        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }

        switch (choice)
        {
            case 1:
                printf("\n=== Number Guessing Game ===\n");

                if (game_count < 100)
                {
                    strcpy(game_history[game_count], "Number Guessing");
                    game_count++;
                }

                secret_number = rand() % 100 + 1;
                attempts = 0;

                do
                {
                    printf("Guess the number (1-100): ");

                    if (scanf("%d", &guess_number) != 1)
                    {
                        printf("Invalid input!\n");
                        return 1;
                    }

                    attempts++;

                    if (secret_number > guess_number)
                    {
                        printf("Too Low!!\n");
                    }
                    else if (secret_number < guess_number)
                    {
                        printf("Too High!!\n");
                    }
                    else
                    {
                        printf("Congratulations!!\n");
                    }

                } while (secret_number != guess_number);

                printf("You guessed it in %d attempts!\n", attempts);

                if (attempts <= 3)
                {
                    printf("Your score is 100!\n");
                }
                else if (attempts <= 5)
                {
                    printf("Your score is 75!\n");
                }
                else if (attempts <= 8)
                {
                    printf("Your score is 50!\n");
                }
                else
                {
                    printf("Your score is 25!\n");
                    printf("Better luck next time!\n");
                }

                break;

            case 2:
                printf("\n=== Rock Paper Scissors ===\n");

                printf("1. Rock\n");
                printf("2. Paper\n");
                printf("3. Scissors\n");

                printf("Enter your move: ");

                if (scanf("%d", &move) != 1)
                {
                    printf("Invalid input!\n");
                    return 1;
                }

                if (move < 1 || move > 3)
                {
                    printf("Invalid move! Choose 1, 2 or 3.\n");
                    break;
                }

                if (game_count < 100)
                {
                    strcpy(game_history[game_count], "Rock Paper Scissors");
                    game_count++;
                }

                computer_move = rand() % 3 + 1;

                printf("Computer selected: ");

                if (computer_move == 1)
                {
                    printf("Rock\n");
                }
                else if (computer_move == 2)
                {
                    printf("Paper\n");
                }
                else
                {
                    printf("Scissors\n");
                }

                if (move == computer_move)
                {
                    printf("Draw!\n");
                }
                else if ((move == 1 && computer_move == 3) ||
                         (move == 2 && computer_move == 1) ||
                         (move == 3 && computer_move == 2))
                {
                    printf("You Win!\n");
                }
                else
                {
                    printf("Computer Wins!\n");
                }

                break;

            case 3:
                score = 0;

                printf("\n=== Quiz Game ===\n");

                if (game_count < 100)
                {
                    strcpy(game_history[game_count], "Quiz Game");
                    game_count++;
                }

                printf("Ready for Quiz, Here it is!\n");

                printf("\nQ1. Which planet is known as the Red Planet?\n");
                printf("a. Venus\n");
                printf("b. Mars\n");
                printf("c. Jupiter\n");
                printf("d. Saturn\n");
                printf("Enter your answer: ");
                scanf(" %c", &answer);

                if (answer == 'b' || answer == 'B')
                {
                    printf("Correct Answer!\n");
                    score += 10;
                }
                else
                {
                    printf("Wrong Answer!\n");
                    printf("Correct answer is b\n");
                    score -= 10;
                }

                printf("\nQ2. Who is known as the Father of Computer?\n");
                printf("a. Charles Babbage\n");
                printf("b. Alan Turing\n");
                printf("c. Bill Gates\n");
                printf("d. John von Neumann\n");
                printf("Enter your answer: ");
                scanf(" %c", &answer);

                if (answer == 'a' || answer == 'A')
                {
                    printf("Correct Answer!\n");
                    score += 10;
                }
                else
                {
                    printf("Wrong Answer!\n");
                    printf("Correct answer is a\n");
                    score -= 10;
                }

                printf("\nQ3. What is the capital of Australia?\n");
                printf("a. Sydney\n");
                printf("b. Melbourne\n");
                printf("c. Canberra\n");
                printf("d. Perth\n");
                printf("Enter your answer: ");
                scanf(" %c", &answer);

                if (answer == 'c' || answer == 'C')
                {
                    printf("Correct Answer!\n");
                    score += 10;
                }
                else
                {
                    printf("Wrong Answer!\n");
                    printf("Correct answer is c\n");
                    score -= 10;
                }

                printf("\nQ4. Which is the largest ocean in the world?\n");
                printf("a. Atlantic Ocean\n");
                printf("b. Indian Ocean\n");
                printf("c. Arctic Ocean\n");
                printf("d. Pacific Ocean\n");
                printf("Enter your answer: ");
                scanf(" %c", &answer);

                if (answer == 'd' || answer == 'D')
                {
                    printf("Correct Answer!\n");
                    score += 10;
                }
                else
                {
                    printf("Wrong Answer!\n");
                    printf("Correct answer is d\n");
                    score -= 10;
                }

                printf("\nQ5. What is the chemical symbol of Gold?\n");
                printf("a. Ag\n");
                printf("b. Au\n");
                printf("c. Fe\n");
                printf("d. Cu\n");
                printf("Enter your answer: ");
                scanf(" %c", &answer);

                if (answer == 'b' || answer == 'B')
                {
                    printf("Correct Answer!\n");
                    score += 10;
                }
                else
                {
                    printf("Wrong Answer!\n");
                    printf("Correct answer is b\n");
                    score -= 10;
                }

                printf("\n===== QUIZ RESULT =====\n");
                printf("Your score is %d/50\n", score);

                break;

            case 4:
                printf("\nView Scoreboard Selected!\n");
                printf("OOPs SORRY!\n");
                printf("Scoreboard feature is not available yet!\n");
                break;

            case 5:
                printf("\n===== GAME HISTORY =====\n");

                if (game_count == 0)
                {
                    printf("No games played yet!\n");
                }
                else
                {
                    for (int i = 0; i < game_count; i++)
                    {
                        printf("%d. %s\n", i + 1, game_history[i]);
                    }
                }

                break;

            case 6:
                printf("\nThanks for playing Virtual Arcade!\n");
                break;

            default:
                printf("\nInvalid choice!\n");
                break;
        }

    } while (choice != 6);

    return 0;
}
