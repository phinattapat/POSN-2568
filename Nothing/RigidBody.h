#ifndef RIGIDBODY_H
#define RIGIDBODY_H
 
#include "Vector2.h"
 
class RigidBody {
public:
    Vector2 position;
    Vector2 velocity;
    float mass;
 
    RigidBody(Vector2 pos = Vector2(), Vector2 vel = Vector2(), float m = 1.0f) 
        : position(pos), velocity(vel), mass(m) {}
 
    void applyForce(const Vector2& force, float deltaTime) {
        Vector2 acceleration = force * (1.0f / mass);
        velocity += acceleration * deltaTime;
    }
 
    void update(float deltaTime) {
        position += velocity * deltaTime;
    }
};
 
#endif // RIGIDBODY_H