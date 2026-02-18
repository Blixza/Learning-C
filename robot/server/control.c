#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <stdio.h>

struct rcp_packet {
    unsigned char magic;
    unsigned char command;
    unsigned short data;
} __attribute__((packed));

int main() {
    int sock = socket(AF_INET, SOCK_STREAM, 0);
    struct sockaddr_in addr = {AF_INET, htons(9999)};
    inet_pton(AF_INET, "127.0.0.1", &addr.sin_addr);

    connect(sock, (struct sockaddr *)&addr, sizeof(addr));

    struct rcp_packet my_cmd = {0x41,0x01, 500};

    write(sock, &my_cmd, sizeof(my_cmd));

    printf("command sent");
    close(sock);
    
    return 0;
}
