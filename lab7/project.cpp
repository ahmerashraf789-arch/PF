// WORD RAIN - a typing game for the console (Windows)
// Programming words fall from the sky. Type a word correctly to destroy it
// before it reaches the ground!
//
// Controls:  type letters (a-z)   BACKSPACE = erase a letter   ESC = quit
// Goal:      reach 1000 points. You lose if 3 words reach the ground.

#include<iostream>
#include<string>
#include<cstdlib>
#include<ctime>
#include<conio.h>
#include<windows.h>
using namespace std;

// ---------------- Settings ----------------
const int MAX_WORDS = 6;                 // most words that can fall at the same time
const int WORD_LIST_SIZE = 20;
const int SCREEN_WIDTH = 60;             // border columns 0 to 59
const int SCREEN_HEIGHT = 22;            // border rows 0 to 21
const int WIN_SCORE = 1000;
const int MAX_TYPED_LETTERS = 12;

// All the words the game can use
string wordList[WORD_LIST_SIZE] = {
	"int", "char", "loop", "array", "float", "while", "break", "double", "string", "return",
	"global", "switch", "cout", "cin", "void", "bool", "else", "local", "input", "output"
};

// Falling words (parallel arrays: the same number belongs to the same word)
string fallingWord[MAX_WORDS];
int wordX[MAX_WORDS];
int wordY[MAX_WORDS];
bool wordActive[MAX_WORDS];

// Game information
string typedText = "";                   // letters the player has typed so far
int score = 0;
int lives = 3;
int frameCount = 0;
bool quitGame = false;

// ---------------- Screen helpers ----------------
void gotoxy(int column, int row)
{
	COORD coordinates;
	coordinates.X = column;
	coordinates.Y = row;
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coordinates);
}

void hideCursor()
{
	CONSOLE_CURSOR_INFO cursorInfo;
	cursorInfo.dwSize = 100;
	cursorInfo.bVisible = FALSE;
	SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &cursorInfo);
}

void border()
{
	for (int column = 0; column < SCREEN_WIDTH; column++)
	{
		gotoxy(column, 0);
		cout << "#";
		gotoxy(column, SCREEN_HEIGHT - 1);
		cout << "#";
	}
	for (int row = 1; row < SCREEN_HEIGHT - 1; row++)
	{
		gotoxy(0, row);
		cout << "#";
		gotoxy(SCREEN_WIDTH - 1, row);
		cout << "#";
	}
}

// ---------------- Level and speed (value-returning functions) ----------------
int getLevel()
{
	int level = score / 200 + 1;         // level goes up every 200 points
	if (level > 5)
	{
		level = 5;
	}
	return level;
}

int getFallDelay()                       // frames to wait before words move down 1 row
{
	return 12 - getLevel();
}

int getSpawnDelay()                      // frames to wait before a new word appears
{
	return 40 - getLevel() * 4;
}

// ---------------- Drawing ----------------
void drawStatus()
{
	gotoxy(2, 24);
	cout << "SCORE: " << score << " / " << WIN_SCORE << "    LIVES: " << lives
	     << "    LEVEL: " << getLevel() << "   ";
}

void drawHelp()
{
	gotoxy(2, 25);
	cout << "Type the falling word to destroy it.  BACKSPACE = erase  ESC = quit";
}

void drawTypedText()
{
	gotoxy(2, 23);
	cout << "TYPE HERE: " << typedText;
	for (int space = typedText.length(); space < MAX_TYPED_LETTERS; space++)
	{
		cout << " ";                     // clear old letters
	}
}

void drawWord(int wordNumber)
{
	gotoxy(wordX[wordNumber], wordY[wordNumber]);
	cout << fallingWord[wordNumber];
}

void eraseWord(int wordNumber)
{
	int wordLength = fallingWord[wordNumber].length();
	gotoxy(wordX[wordNumber], wordY[wordNumber]);
	for (int letter = 0; letter < wordLength; letter++)
	{
		cout << " ";
	}
}

void drawAllWords()
{
	for (int wordNumber = 0; wordNumber < MAX_WORDS; wordNumber++)
	{
		if (wordActive[wordNumber])
		{
			drawWord(wordNumber);
		}
	}
}

// ---------------- Words ----------------
void spawnWord()
{
	for (int wordNumber = 0; wordNumber < MAX_WORDS; wordNumber++)
	{
		if (!wordActive[wordNumber])             // use the first free place
		{
			string newWord = wordList[rand() % WORD_LIST_SIZE];
			int lastStartColumn = SCREEN_WIDTH - 2 - newWord.length();

			fallingWord[wordNumber] = newWord;
			wordX[wordNumber] = 2 + rand() % (lastStartColumn - 1);
			wordY[wordNumber] = 1;
			wordActive[wordNumber] = true;
			return;
		}
	}
}

void moveWords()
{
	for (int wordNumber = 0; wordNumber < MAX_WORDS; wordNumber++)
	{
		if (wordActive[wordNumber])
		{
			eraseWord(wordNumber);
			wordY[wordNumber] = wordY[wordNumber] + 1;

			if (wordY[wordNumber] >= SCREEN_HEIGHT - 1)   // word touched the ground
			{
				wordActive[wordNumber] = false;
				lives--;
			}
		}
	}
	if (lives < 0)
	{
		lives = 0;
	}
}

// Finds the lowest word that is exactly the same as what the player typed.
// Returns the word number, or -1 if there is no match.
int findMatchingWord()
{
	int bestWord = -1;
	for (int wordNumber = 0; wordNumber < MAX_WORDS; wordNumber++)
	{
		if (wordActive[wordNumber] && fallingWord[wordNumber] == typedText)
		{
			if (bestWord == -1 || wordY[wordNumber] > wordY[bestWord])
			{
				bestWord = wordNumber;
			}
		}
	}
	return bestWord;
}

void checkTypedWord()
{
	int matchedWord = findMatchingWord();
	if (matchedWord != -1)
	{
		eraseWord(matchedWord);
		wordActive[matchedWord] = false;
		score = score + fallingWord[matchedWord].length() * 10;   // longer words give more points
		typedText = "";
	}
}

// ---------------- Game flow ----------------
void handleInput()
{
	while (_kbhit())                             // read every key that was pressed
	{
		char key = _getch();

		if (key >= 'A' && key <= 'Z')
		{
			key = key + 32;                      // change capital letter to small letter
		}

		if (key == 27)                           // ESC key
		{
			quitGame = true;
		}
		else if (key == 8)                       // BACKSPACE key
		{
			if (typedText.length() > 0)
			{
				typedText = typedText.substr(0, typedText.length() - 1);
			}
		}
		else if (key >= 'a' && key <= 'z')
		{
			if (typedText.length() < MAX_TYPED_LETTERS)
			{
				typedText = typedText + key;
			}
			checkTypedWord();
		}
		drawTypedText();
	}
}

void updateGame()
{
	frameCount++;

	if (frameCount % getSpawnDelay() == 0)
	{
		spawnWord();
	}
	if (frameCount % getFallDelay() == 0)
	{
		moveWords();
	}

	drawAllWords();
	drawStatus();
	Sleep(50);
}

void startScreen()
{
	system("cls");
	gotoxy(22, 4);
	cout << "===== WORD RAIN =====";
	gotoxy(10, 7);
	cout << "Programming words are falling from the sky!";
	gotoxy(10, 9);
	cout << "Type a word correctly to destroy it.";
	gotoxy(10, 10);
	cout << "Longer words give more points.";
	gotoxy(10, 11);
	cout << "BACKSPACE erases a wrong letter.";
	gotoxy(10, 13);
	cout << "Reach " << WIN_SCORE << " points to win.";
	gotoxy(10, 14);
	cout << "You lose if 3 words reach the ground.";
	gotoxy(10, 17);
	system("pause");
}

void setupGame()
{
	srand(time(0));                              // makes the words different every game
	system("cls");
	hideCursor();
	border();
	drawHelp();
	drawTypedText();
	drawStatus();
}

void clearPlayArea()                             // removes the words that are still on the screen
{
	for (int row = 1; row < SCREEN_HEIGHT - 1; row++)
	{
		gotoxy(1, row);
		for (int column = 1; column < SCREEN_WIDTH - 1; column++)
		{
			cout << " ";
		}
	}
}

void endScreen()
{
	clearPlayArea();
	gotoxy(20, 9);
	if (score >= WIN_SCORE)
	{
		cout << "  YOU WIN!  ";
	}
	else if (lives <= 0)
	{
		cout << " GAME OVER! ";
	}
	else
	{
		cout << "GAME ENDED";
	}
	gotoxy(19, 11);
	cout << "Final Score: " << score;
	gotoxy(0, 27);
	system("pause");
}

int main()
{
	startScreen();
	setupGame();
	while (lives > 0 && score < WIN_SCORE && !quitGame)
	{
		handleInput();
		updateGame();
	}
	endScreen();
	return 0;
}