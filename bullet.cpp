#include "bullet.hpp"

Bullet::Bullet(SDL_FRect rect_,BulletRotation rotation_):Creature(rect_),rotation(rotation_){};
void Bullet::move(float speed_up){
    switch(rotation){
            case BulletRotation::me:
                rect.y -=2.0f*speed_up;
                break;
            case BulletRotation::enemy:
                rect.y += 1.0f*speed_up;
                break;
        }
};

void Bullet::update_dead(int window_w,int window_h){
   if(rect.y<0||rect.y>window_h||rect.x<0||rect.x>window_w){
        alive=false;
    }
};

bool Bullet::GetFliped(){
    return fliped;
}