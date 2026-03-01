// This code deals with the checking of several loading constraints.
// The focus is on readability and comprehensibility, not on performance.

#include <iostream>
#include "Read.h"
#include "ConstraintsLoading.h"
#include "ConstraintsRouting.h" 

int main(int argc, char* argv[]) {
	validator::Instance	  instance			= validator::Read::readInstanceFile  (argv[1]);
	validator::ConstraintSet constraintSet	= validator::Read::readConstraintFile(argv[2], instance.tw);
	validator::Solution	  solution			= validator::Read::readSolutionFile(argv[3], instance);

	//if (validator::ConstraintsRouting::checkRoutingConstraints(solution, constraintSet, instance, true) &&
	if (validator::ConstraintsLoading::checkLoadingConstraints(solution, constraintSet, instance, true)) {
		std::cout << "All Constraints checked. Solution is feasible." << std::endl;
		return 1;
	}
	std::cerr << "Solution is not feasible. Please check error hints above." << std::endl;
	return 0;
}
