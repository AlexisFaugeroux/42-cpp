#include "../includes/Zombie.hpp"

int main(void) {
  Zombie *pZombie;

  // Zombie instance on the heap - can be used outside init function scope
  pZombie = newZombie("Maurice");
  // Maurice can announce itself outside the init function scope
  pZombie->announce();
  // Maurice must be destroyed to avoid leaks - triggers destructor
  delete pZombie;

  // Zombie instance on the stack, declared inside the init function and
  // immediately destroyed once the execution of the function is done
  randomChump("Marcelle");

  return (0);
}
