
#ifndef TREASURE_H
#define TREASURE_H


#include "GameUnit.h"



class Treasure: public GameUnit 
{
	public:
		Treasure();
		void step() override;	
		
		
};
#endif
