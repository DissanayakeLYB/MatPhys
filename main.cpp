#include <iostream>

using namespace std;

struct Particle {
    double mass;        // kg
    double velocity;    // m/s
    double force;       // N
};

double calculateKineticEnergy(Particle* pointer) {
    return 0.5 * pointer->mass * pointer->velocity * pointer->velocity;    
};

double calculateFinalVelocity(Particle* pointer, double dt) {
    
    double acceleration = pointer->force / pointer->mass;
    pointer->velocity = pointer->velocity + ( acceleration * dt );
    return pointer->velocity; 
};


int main() {

    Particle p1;
    p1.mass = 2.0;
    p1.velocity = 3.0;
    p1.force = 4.0;

    cout << "initial velocity = " << p1.velocity << " m/s\n";
    cout << "final velocity   = " << calculateFinalVelocity( &p1, 0.5 ) << " m/s\n";
    return 0;
}
