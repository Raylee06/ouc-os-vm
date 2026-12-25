#include "kernel/types.h"
#include "user/user.h"

int global_var = 123;

int
main(void)
{
  int local_var = 456;

  printf("\n===OUC===c1: address analysis ===\n");
  
uint64 va=(uint64)&local_var;
int vpn2=(va>>30)&0x1ff;
int vpn1=(va>>21)&0x1ff;
int vpn0=(va>>12)&0x1ff;
printf("stack address : 0x%lx VPN[2] : %d VPN[1] : %d VPN[0] : %d\n",va,vpn2,vpn1,vpn0);
printf("offset : 0x%lx\n",va&0xfff);



  printf("\n===OUC===c1: address analysis Done ===\n");

  // calling vmprint() to print the current process's page table
  printf("\n===OUC===c1: vmprint() ===\n");
  if(vmprint() < 0){
    printf("vmprint failed\n");
    exit(1);
  }
  printf("\n===OUC===c1: vmprint() Done ===\n");



  exit(0);
}
