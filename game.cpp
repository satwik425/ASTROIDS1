#include"game.hpp"
#include"vector"
#include"astroids.hpp"
#include"spaceship.hpp"


#include"iostream"


game::game(){

}
game::~game(){

}
void game:: astroi(){
   
 float xRandSpd ;
		   float yRandSpd ;
           float xRandPos ;
		   float yRandPos ;
          
    for(int i=0 ; i < 30; i++){
       
            xRandPos =GetRandomValue(-100,1800);
		    yRandPos =GetRandomValue(-200,450);
            xRandSpd=GetRandomValue(-7,7);
		    yRandSpd =GetRandomValue(-7,7);
            if(xRandSpd==0||yRandSpd==0){
              xRandSpd=-7;
		      yRandSpd= 7;
            }
      
           game::ast[i]=astroid(xRandPos, yRandPos, xRandSpd , -yRandSpd , 40);
         
    }

   
    for(int i=30 ; i < 70; i++){
       
            xRandPos =GetRandomValue(-100,1800);
		    yRandPos =GetRandomValue(-200,450);
            xRandSpd=GetRandomValue(-7,7);
		    yRandSpd =GetRandomValue(-7,7);
            if(i==29){
                 xRandSpd=1;
		    yRandSpd =-1;
            }
            if(xRandSpd==0||yRandSpd==0){
              xRandSpd=-7;
		      yRandSpd= 7;
            }
         
           game::ast[i]=astroid(xRandPos, yRandPos, xRandSpd , -yRandSpd , 40);
         
    }
}
   

void game::collision(){
  int count=0;
   
      
     for(int i=0;i<30;i++){
         Vector2 a={ast[i].M3_m20,ast[i].M3_m21};
    if(CheckCollisionCircleRec(a,ast[i].Health,spaceships.re)==true){
       game::spaceships.active=false;
    }
       
         }
        
        if(ast[29].active==false){
     for(int i=30;i<70;i++){
         Vector2 a={ast[i].M3_m20,ast[i].M3_m21};
    if(CheckCollisionCircleRec(a,ast[i].Health,spaceships.re)==true){
       game::spaceships.active=false;
    }
     
         }
        }


         if(spaceships.active==false){
             DrawText("GAME OVER",700,450,50,RED);
         }
    
   for(int i=0;i<70;i++){
    if( ast[i].active==false){
        count++;
    }
   if(count==70){
    DrawText("MISSION COMPLETE",600,400,50,GREEN);
   }
   }
   DrawText(TextFormat("CURRENT SCORE-%d",count),1390,0,20,WHITE);
   DrawText("HIGHEST-70",1250,0,20,GREEN);
}
void game::update(){
   
   



   
           for(int i=0;i<30;i++){

        game::ast[i].Update();
     
        }
    
    if(ast[29].active==false){
           for(int i=30;i<70;i++){

        game::ast[i].Update();
       
        }
    }
      
      
     for(auto& laser: spaceships.lasers){
        laser.update();
        
        for(int i=0;i<30;i++){
        Vector2 as {ast[i].M3_m20,ast[i].M3_m21};
     Rectangle r={laser.position.x,laser.position.y,4,16};
    if(ast[i].active==false){}
	 else if(CheckCollisionCircleRec(as,ast[i].Health,r)){
       laser.active=false;
        ast[i].active=false;
       ast[i].~astroid();
     }
    
    }

      if(ast[29].active==false){
        for(int i=30;i<70;i++){
        Vector2 as {ast[i].M3_m20,ast[i].M3_m21};
     Rectangle r={laser.position.x,laser.position.y,4,16};
    if(ast[i].active==false){}
	 else if(CheckCollisionCircleRec(as,ast[i].Health,r)){
       laser.active=false;
        ast[i].active=false;
       ast[i].~astroid();
     }
  
    }
}

} 
    deleteinactivelaser();
}
void game::draw(){
  
    spaceships.draw();

    
     for(int i=0;i<30;i++){
            game::ast[i].Draw();
           
     }
    
    if(ast[29].active==false){
     for(int i=30;i<70;i++){
            game::ast[i].Draw();
          
     }
    }
    for(auto& laser: spaceships.lasers){
        laser.draw();
    }
}
void game::handleinput(){
    if(spaceships.active==true){
       if(IsKeyDown(KEY_SPACE)&&IsKeyDown(KEY_A)){
          spaceships.moveleft();
        spaceships.firelaser();
     }
     else if(IsKeyDown(KEY_SPACE)&&IsKeyDown(KEY_D)){
         spaceships.moveright();
        spaceships.firelaser();
     }
       else if(IsKeyDown(KEY_D)){
        spaceships.moveright();
    }
    else if(IsKeyDown(KEY_A)){
        spaceships.moveleft();
    }
    
     else if(IsKeyDown(KEY_SPACE)){
        spaceships.firelaser();
     }
    }

}

   


void game::deleteinactivelaser(){
    for(auto it = spaceships.lasers.begin(); it != spaceships.lasers.end();){

if(!it -> active) {

it = spaceships.lasers.erase(it);

} else{

++it;
}
    }
}
   
     


