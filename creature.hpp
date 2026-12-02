#pragma once
#include <SDL3/SDL.h>
#include <vector>
#include <string>

class Creature{
    protected:
        bool alive=true;
    public:
        SDL_FRect rect;
        virtual void move(float speed_up=1);
        bool isAlive()const;
        void kill();
        virtual void update_dead(int window_w,int window_h);
        Creature(SDL_FRect rect_);
};