#ifndef PHYSICSENGINE_H
#define PHYSICSENGINE_H
 
#include <vector>
#include "RigidBody.h"
 
class PhysicsEngine {
private:
    std::vector<RigidBody*> bodies;
 
public:
    void addBody(RigidBody* body) {
        bodies.push_back(body);
    }
 
    void update(float deltaTime) {
        for (auto& body : bodies) {
            body->update(deltaTime);
        }
    }
};
 
#endif // PHYSICSENGINE_H