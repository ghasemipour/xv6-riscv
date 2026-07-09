#ifndef _PINFO_H_
#define _PINFO_H_

enum procstate { UNUSED, USED, SLEEPING, RUNNABLE, RUNNING, ZOMBIE };

struct pinfo{
	int pid;
	enum procstate state;
	int priotity;
	int tickets;
};

#endif
