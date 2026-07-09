#ifndef _PINFO_H_
#define _PINFO_H_


struct pinfo{
	int pid;
	enum procstate state;
	int priority;
	int tickets;
};

#endif
