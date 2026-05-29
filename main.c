#include <stdio.h>
#include <stdint.h>
#include <string.h>

struct imcp_packet{
uint8_t type; 
uint8_t code;
uint16_t checksum;
uint16_t id;
uint16_t sequance;
};


int main(){ 
struct imcp_packet pkt;
pkt.type = 8;
pkt.code = 0;
pkt.checksum = 0;
pkt.id = 0;
pkt.sequance = 1;

printf("imcp packet created\n");
printf("Type %d\n" , pkt.type);
printf("ID %d\n" , pkt.id);


 
 
return 0;
}
