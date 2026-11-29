#include <iostream>

using namespace std;

struct Particle {
    double mass;           // kg
    double velocity;    // m/s
};

double calculateKineticEnergy(Particle* pointer1) {
    return 0.5 * pointer1->mass * pointer1->velocity * pointer1->velocity;    
};

int main() {

    Particle p1;
    p1.mass = 2.0;
    p1.velocity = 3.0;

    cout << "Kinetic Energy = " << calculateKineticEnergy(&p1) << "J\n";
    
    return 0;
}
