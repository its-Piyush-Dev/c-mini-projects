## ✊✋✌️ Stone-Paper-Scissors (`/stone-paper-scissors`)

Step into the terminal arena and challenge **Tejas** in a fast-paced, 3-round classic Stone-Paper-Scissors showdown built in **C**!

### ✨ Key Features
* 🧑 **Personalized Experience:** Greets you by asking for your name before the match begins.
* 🤖 **Meet Your Opponent — Tejas:** Compete against a CPU opponent powered by randomized move generation (`rand()` & `srand(time(NULL))`).
* 🏆 **3-Round Showdown:** Plays through **3 consecutive rounds**, tallying points after every turn to crown the ultimate winner.
* ⚡ **Clean Terminal UI:** Simple numeric/character prompts with instant round-by-round result feedback.

### 🚀 How to Compile & Run
```bash
gcc stone_paper_scissors/main.c -o sps
./sps
```


## 🔢 Number Guessing Game (`number_guessing_game.c`)

Test your intuition by finding the secret randomly generated number in as few attempts as possible!

### ✨ Key Features
* 🎲 **Random Number Generation:** Picks a fresh secret number every time you play using `rand()` and `srand(time(NULL))`.
* 💡 **Interactive Hints:** Guides you after every guess—telling you **"Higher no. please"** if your guess is too low, or **"Lower no. please"** if your guess is too high.
* 🏆 **Final Summary:** Once you guess correctly, prints the **actual secret number** along with the **total number of guesses** it took.

### 🚀 How to Compile & Run
```bash
gcc number_guessing_game.c -o guess
./guess
```
