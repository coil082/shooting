#include "enemy.hpp"

Enemy::Enemy(SDL_FRect rect_,bool shoot_,movePattern pattern_):Creature(rect_),shoot(shoot_),pattern(pattern_){};
void Enemy::shootBullet(std::vector<Bullet>& enemy_bullets){
    enemy_bullets.push_back(Bullet({rect.x+rect.w/2-5,rect.y+rect.h,10,10},enemy));
};
void Enemy::move(float speed_up){
    switch(pattern){
        case movePattern::normal:
            rect.y+=0.75f;
            break;
        case movePattern::fast:
            rect.y+=3.0f;
            break;
        case movePattern::left:
            rect.y+=0.75f;
            rect.x-= 0.5f;
            break;
        case movePattern::right:
            rect.y+=0.75f;
            rect.x+= 0.5f;
            break;
    }

}
bool Enemy::GetShoot(){
    return shoot;
};