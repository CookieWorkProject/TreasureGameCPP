#ifndef GAMESTATE_H
#define GAMESTATE_H


#include "GameUnit.h"
#include "Player.h"
#include "Treasure.h"
#include "Block.h"
class Treasure;
class Player;
class Block;
class GameState {
  public:
        bool gameActive = true;
        GameState();
	void step(char input);
	void endGame();
	Treasure *treasure;
	Player *player;
	
	int mapW;
	int mapH;
	void stepObjects(char input);	
	void initGame();

        	
};

#endif 
