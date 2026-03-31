#ifndef BLOCK_H
#define BLOCK_H

#include "GameUnit.h"








class Block: public GameUnit 
{
        char draw = ' ';
	void step() override;
};
#endif
