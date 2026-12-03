#pragma once
#include "creature.hpp"
#include "bullet.hpp"

enum class movePattern{
    normal,
    fast,
    left,
    right,
};

class Enemy:public Creature{
    private:
        bool shoot;
        movePattern pattern;
    public:
        float cooldown;
        Enemy(SDL_FRect rect_,bool shoot_=false,movePattern pattern_=movePattern::normal);
        bool GetShoot();
        void shootBullet(std::vector<Bullet>&);
        void move(float speed_up=1)override;
};