#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/socket.h>
#include <netinet/in.h>


// RCP - Robot Control Protocol
struct rcp_packet {
    unsigned char magic;
    unsigned char command;
    unsigned char data;
} __attribute__((packed));
// __attribute__((packed)) говорит компилятору не добавлять лишних байт для выравнивания

int main() {
    int server_fd = socket(AF_INET, SOCK_STREAM, 0);
    struct sockaddr_in addr = {AF_INET, htons(9999), INADDR_ANY};

    bind(server_fd, (struct sockaddr *)&addr, sizeof(addr));
    listen(server_fd, 5);

    printf("server started on port 9999\n");

    while (1) {
        int client = accept(server_fd, NULL, NULL);
        struct rcp_packet pkt;

        if (read(client, &pkt, sizeof(pkt)) > 0) {
            if (pkt.magic != 0x41) {
                printf("error: unknown protocol (0x%X)\n", pkt.magic);
            } else {
                printf("got command: 0x%02X, data: %d\n", pkt.command, pkt.data);

                if (pkt.command == 0x01) printf(">>> TURNING LIGHTS ON\n");
                if (pkt.command == 0x02) printf(">>> TURNING LIGHTS OFF\n");
            }
        }
        close(client);
    }

    return 0;
}