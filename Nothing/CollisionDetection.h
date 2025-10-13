#ifndef COLLISIONDETECTION_H
#define COLLISIONDETECTION_H
 
#include "RigidBody.h"
#include <cmath>
 
bool checkCollision(const RigidBody& a, const RigidBody& b, float radius) {
    Vector2 distance = a.position - b.position;
    return distance.length() < (2 * radius);
}
 
#endif // COLLISIONDETECTION_H