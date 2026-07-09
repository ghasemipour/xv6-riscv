#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

void
heavy_computation(){
	volatile int counter = 0;
	volatile int max_count = 5000000;
	while(counter < max_count)
		counter++;

}

int
main(void)
{
	int pid;
	printf("Starting Lottery Schduler Test ... \n");

	pid = fork();
	if(pid == 0){
		settickets(10); 
    		printf("Child %d started with 10 tickets\n", getpid());
    		heavy_computation();
    		printf("Child %d (10 tickets) FINISHED!\n", getpid());
    		exit(0);
	}

	pid = fork();
	if(pid == 0){
		settickets(90);
    		printf("Child %d started with 90 tickets\n", getpid());
    		heavy_computation();
    		printf("Child %d (90 tickets) FINISHED!\n", getpid());
   		 exit(0);
	}

	wait(0);
	wait(0);

	printf("Lottery Scheduler Test is DONE! \n");
	exit(0);
}
