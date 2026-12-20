#include <iostream>

using namespace std;

struct Particle {
    double mass;        // kg
    double velocity;    // m/s
    double force;       // N
    double position;    // m
};

double calculateKineticEnergy(Particle* pointer) {
    return 0.5 * pointer->mass * pointer->velocity * pointer->velocity;    
};

double totalKineticEnergy(Particle* particles, int count) {
    
    double total = 0;

    for ( int i = 0; i < count; i++) {
        total += calculateKineticEnergy(particles++);
    }

    return total;

};

double calculateFinalVelocity(Particle* pointer, double dt) {
    
    double acceleration = pointer->force / pointer->mass;
    pointer->velocity = pointer->velocity + ( acceleration * dt );
    return pointer->velocity; 
};

double calculateTotalMomentum(Particle* particlesPointer, int count) {
    
    double outputMomentum = 0;

    for (int i = 0; i < count; i++) {
        outputMomentum += (particlesPointer->mass)*(particlesPointer->velocity);
        particlesPointer++;
    };

    return outputMomentum;

};

double calculateCentreOfMass(const Particle* particles, int count) {
    
    double totalMass = 0;
    double massTimesPosition = 0;

    for ( int i = 0; i < count; i++ ) {
        
        totalMass += particles->mass;
        massTimesPosition += particles->mass * particles->position;
        
        particles++;

    };

    return massTimesPosition / totalMass;

};


void advanceParticles(Particle* particles, int count, double dt) {
    
    for (int i = 0; i < count; i++) {
        
        double acceleration = particles->force / particles->mass;

        particles->velocity += acceleration * dt;

        particles->position += particles->velocity * dt;

        particles++;

    }; 

};


int main() {

    int particleCount;
    
    cout << "No. of particles = ";
    cin >> particleCount;

    if (particleCount <= 0) {
        cout << "ERROR: PARTICLE COUNT SHOULD BE ATLEAST 1 \n";
        return 0;
    };

    Particle* particles = new Particle[particleCount];

    for ( int i = 0; i < particleCount; i++ ) {
        
        // input particle's mass
        cout << "Mass of particle " << i+1 << " = ";
        cin >> particles->mass;

        if ( particles->mass <= 0 ) {
            cout << "ERROR: PARTICLE MASS SHOULD BE POSITIVE \n";
            return 0;
        };

        // input particle's initial velocity
        cout << "Initial velocity of particle " << i+1 << " = ";
        cin >> particles->velocity;

        // input particle's force
        cout << "Force on particle " << i+1 << " = ";
        cin >> particles->force;

        // input particle's position
        cout << "Position of particle " << i+1 << " = ";
        cin >> particles->position;

        cout << "\n";
    };

    advanceParticles(particles, particleCount, 0.5);

    for ( int i = 0; i < particleCount; i++ ) {
        
        // input particle's initial velocity
        cout << "Final velocity of particle" << i+1 << " = " << particles->velocity << "\n";

        // input particle's position
        cout << "Final position of particle " << i+1 << " = " << particles->position << "\n";

        cout << "\n";

    };

    delete[] particles;

    particles = nullptr;

    return 0;
}
