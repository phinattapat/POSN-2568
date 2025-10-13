#include <iostream>
#include "PhysicsEngine.h"
#include "RigidBody.h"
#include "CollisionDetection.h"
 
int main() {
    PhysicsEngine engine;
 
    RigidBody body1(Vector2(0.0f, 0.0f), Vector2(1.0f, 1.0f), 1.0f);
    RigidBody body2(Vector2(10.0f, 10.0f), Vector2(-1.0f, -1.0f), 1.0f);
 
    engine.addBody(&body1);
    engine.addBody(&body2);
 
    const float deltaTime = 0.016f; // 60 FPS
 
    for (int i = 0; i < 100; ++i) {
        engine.update(deltaTime);
 
        if (checkCollision(body1, body2, 1.0f)) {
            std::cout << "Collision detected!\n";
        }
    }
 
    return 0;
}