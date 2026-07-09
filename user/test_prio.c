#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

void
heavy_computation(int id, int loop_count){
	
/*	for(int m = 0; m < loop_count; m++){
		volatile double x = 0;

		for(int i = 0; i < 500000000; i++){
			x += 5;
			if(x > 1000)
			 	x -= 999;
		}

//		printf("Child %d (Loop %d / %d)\n", id, m, loop_count);
	}*/

	volatile int counter = 0;
  	volatile int max_count = 8000000;
 	 while (counter < max_count) {
    		counter++;
  	}
}

int
main(void){
	int pid;
	printf("Starting Priority Scheduling Test ...\n");

	printf("\n --- TEST1 : Testing Tie-breaking ---\n");
	
	for(int i = 0; i < 3; i++){
		pid = fork();
		if(pid==0){
			int my_pid = getpid();
			setpriority(my_pid, 30);

			printf("Child %d created with EQUAL priority (30)\n", my_pid);
			heavy_computation(my_pid, 3);
			printf("Child %d is Done\n", my_pid);
			exit(0);
		}

	}
	
	for(int i = 0; i < 3; i++)
		wait(0);

	printf("\n --- TEST2: Testing Absolute Priority --- \n");

	for(int i = 0; i < 3; i++){
		pid = fork();
		if(pid < 0){
			printf("Fork faild!\n");
			exit(1);
		}

		if(pid == 0){
			int my_pid = getpid();

			int prio = 90 - i * 40;
			setpriority(my_pid, prio);
			
			printf("Child %d started with priority %d\n", my_pid, prio);
			heavy_computation(my_pid, 2);
			printf("Child %d with priority %d FINISHED!\n", my_pid, prio);
			exit(0);
		}
	}

	for(int i = 0; i < 3; i++){
		wait(0);
	}

	printf("Priority Scheduler Test Done.\n");
	exit(0);
} 
