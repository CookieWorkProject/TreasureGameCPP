#ifndef GAMEUNIT_H
#define GAMEUNIT_H



class GameUnit {
        public:
                GameUnit();
		GameUnit(int iniX,int iniY);
                                
                char draw;
		
		
		virtual void step();
	
		int x;
                int y;

};
#endif
