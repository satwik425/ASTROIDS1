#include "astroids.hpp"
#include"include/raylib.h"
#include"laser.hpp"
#include"spaceship.hpp"





astroid::astroid(){

}
astroid::~astroid(){

}


 astroid::astroid(float x,float y ,float xS ,float yS ,int H) {
	M3_m20=x;
	M3_m21=y;
	xSpeed=xS;
	ySpeed=yS;
	Health=H;
	 
}




void astroid::Update() {
	if(active==true){
	M3_m20 += xSpeed;
	M3_m21 += ySpeed;
	if(M3_m20>=1800 ||M3_m20<=-100){
		xSpeed=-xSpeed;
	}
	if(M3_m21>=900-40||M3_m21<=-200){
	ySpeed=-ySpeed;
	}
}

}



void astroid::Draw( ) {
	//Draw Asteroid
	if(active==true){
	DrawCircle( M3_m20, M3_m21,Health, GRAY);
	
}
}
