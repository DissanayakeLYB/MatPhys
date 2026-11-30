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

double totalKineticEnergy(Particle* particles, int count) {
    
    double total = 0;

    for ( int i = 0; i < count; i++) {
        total += calculateKineticEnergy(&particles[i]);
    }

    return total;

};

double calculateFinalVelocity(Particle* pointer, double dt) {
    
    double acceleration = pointer->force / pointer->mass;
    pointer->velocity = pointer->velocity + ( acceleration * dt );
    return pointer->velocity; 
};


int main() {

    Particle p1;
    p1.mass = 1.0;
    p1.velocity = 2.0;

    Particle p2;
    p2.mass = 2.0;
    p2.velocity = 1.0;

    Particle p3;
    p3.mass = 3.0;
    p3.velocity = 3.0;

    Particle particles[3] = { p1, p2, p3 };

    int count = sizeof(particles)/sizeof(particles[0]);

    cout << totalKineticEnergy( particles, count ) << " J\n";

    return 0;
}
