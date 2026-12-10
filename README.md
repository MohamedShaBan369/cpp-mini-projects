# cpp-mini-projects

Two small C++ console programs. Each one lives in its own folder.

## rock-paper-scissors

`rock-paper-scissors/RockPaperScissors.cpp`: Stone, Paper, Scissors against the computer. You pick the number of rounds (1-10), then choose stone, paper or scissors each round. The game shows the computer's random choice, the round winner, and keeps score. At the end it prints player wins, computer wins and draws, and names the overall winner. Then it asks if you want to play again.

## math-quiz

`math-quiz/MathQuiz.cpp`: a math quiz. You choose how many questions (1-20), a level (easy 1-10, medium 11-50, hard 51-100, or mixed 1-100) and an operation (add, subtract, multiply, divide, or mixed). Questions are generated at random for that level; a wrong answer shows the right one. At the end it prints the number of right and wrong answers and pass or fail, then offers another round.

## Build and run

```
g++ rock-paper-scissors/RockPaperScissors.cpp -o rock-paper-scissors/app
./rock-paper-scissors/app
```

```
g++ math-quiz/MathQuiz.cpp -o math-quiz/app
./math-quiz/app
```

On Windows, build the same way with g++ and run `app.exe`.

Both programs call `system("color ...")` and `system("cls")`, which are Windows console commands. They still compile and run with g++, but on Linux or macOS those calls have no effect, and the screen may print a `cls: not found` message.
