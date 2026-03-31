#ifndef PLAYER_H
#define PLAYER_H
#include "GameUnit.h"
class Player: public GameUnit
{
        public:
		Player();
		void step() override;
                char input;
};
#endif
