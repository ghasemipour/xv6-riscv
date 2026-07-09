#ifndef _PINFO_H_
#define _PINFO_H_


struct pinfo{
	int pid;
	enum procstate state;
	int priotity;
	int tickets;
};

#endif
