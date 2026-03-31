#include <iostream>


#include "GameState.h"
extern "C" {
        #include <time.h>
        #include <curses.h>
}
using namespace std;

int main() {
    
	GameState gs;
	gs.initGame();
	while(gs.gameActive)
	{
		
		char input = getch();

		gs.step(input);

	}
	return 0;
}
