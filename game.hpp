#pragma once
#include<iostream>
#include"include/raylib.h"
#include"spaceship.hpp"
#include"astroids.hpp"

class game{
    public:
    game();
    ~game();
    void draw();
    void update();
    void handleinput();
  void astroi();
  void collision();
  
   astroid ast[70];

   
    private:
    spaceship spaceships;
    
    void deleteinactivelaser();
};