#pragma once
#include<iostream>
#include"include/raylib.h"
#include"vector"
#include"laser.hpp"


class spaceship{
    public:
    spaceship();
    ~spaceship();
    void draw();
    void moveleft();
    void moveright();
    void firelaser();
    bool active=true;
    Rectangle re={(1600-112)/2,900-75,112,75};
    static std::vector<laser> lasers;
    
    Texture2D Image;
    Vector2 position;
    double lastfiretime;
};