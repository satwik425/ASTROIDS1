#pragma once
#include "include/raylib.h"
class astroid {
public:
astroid();	
 ~astroid();
astroid(float x,float y ,float xS ,float yS ,int H );
	

	//Inherited Functions
	void Update();
	void Draw();
   bool active=true;
	//Additional Functions
	
	
	float M3_m20 ;
	float M3_m21 ;
    float xSpeed ;
	float ySpeed ;
	int Health ;
};
