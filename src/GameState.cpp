#include <iostream>
#include "Player.h"
#include "Treasure.h"
#include "GameState.h"
#include <string>
extern "C" {
	#include <time.h>
	#include <curses.h>
}
using namespace std;



	GameState::GameState()
	{
		
	}
	void GameState::initGame()
	{	
				
		mapW = 20;
		mapH = 20;


		
		player = new Player();
		player->x=0;
		player->y=0;

		
		treasure = new Treasure();
		treasure->x=4;
                treasure->y=4;
			

		
		Block *b = new Block();
		b->x=1;
		b->y=1;		
		

		srand ( time(NULL) );
		initscr();


			

		

	}
	void GameState::stepObjects(char input)
	{
		
		
			

				

	}
	void GameState::step(char input)
	{
		

				
		clear();
		

      		move(0,0);
				
		if (input == 'w')
                {
                        player->y--;
                        printw("Moved north.");

                }
                if (input == 's')
                {
                        player->y++;
                        printw("Moved south.");

                }
                if (input == 'a')
                {
                        player->x--;
                        printw("Moved west.");

                }
                if (input == 'd')
                {
                        player->x++;
                        printw("Moved east.");

                }	
		
                

                refresh();
		if (input == 'q') endGame();

	}	
	void GameState::endGame()
	{
		gameActive = false;
		endwin();
	}
