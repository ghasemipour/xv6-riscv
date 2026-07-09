#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"
#include "kernel/pinfo.h"

int
main(int argc, char *argv[])
{
	struct pinfo free_pi[64];
	int count = getpinfo(free_pi);
	
	if(cout < 0){
		printf("Error fetching processes info);
		exit(1);
	}

	printf("PID\tSTATE\t\tPRIORITY\tTICKETS\n");
  	printf("-----------------------------------------------\n");

	for(int i = 0; i < cout; i++){
	
		chat *state_str;
		switch(free_pi[i].state){
			case USED: state_str = "USED"; break;
			case SLEEPING: state_str = "SLEEPING"; break;
     			case RUNNABLE: state_str = "RUNNABLE"; break;
      			case RUNNING: state_str = "RUNNING"; break;
      			case ZOMBIE: state_str = "ZOMBIE"; break;
      			default: state_str = "UNKNOWN"; break;
		}
		printf("%d\t%s\t%d\t%d\n", free_pi[i].pid, state_str, free_pi[i].priority, free_pi[i].tickets);
	}

	exit(0);
}
