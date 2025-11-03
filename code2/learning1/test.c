#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/select.h>

int main() {
    int listen_fd = socket(AF_INET, SOCK_STREAM, 0);
    
    struct sockaddr_in addr = {0};
    addr.sin_family = AF_INET;
    addr.sin_addr.s_addr = INADDR_ANY;
    addr.sin_port = htons(8080);
    bind(listen_fd, (struct sockaddr *)&addr, sizeof(addr));
    listen(listen_fd, 5);

    fd_set readfds;
    int max_fd = listen_fd;
    int client_fds[FD_SETSIZE] = {0};

    printf("服务器启动，监听端口 8080...\n");

    while (1) {
        FD_ZERO(&readfds);
        FD_SET(listen_fd, &readfds);

        for (int i = 0; i < FD_SETSIZE; i++) {
            int fd = client_fds[i];
            if (fd > 0) FD_SET(fd, &readfds);
            if (fd > max_fd) max_fd = fd;
        }

        // ✅ 阻塞在 select 等待任意 fd 可读
        int ready = select(max_fd + 1, &readfds, NULL, NULL, NULL);
        if (ready < 0) {
            perror("select error");
            break;
        }

        // 📩 有新客户端连接
        if (FD_ISSET(listen_fd, &readfds)) {
            int newfd = accept(listen_fd, NULL, NULL);
            printf("新客户端连接：fd = %d\n", newfd);

            for (int i = 0; i < FD_SETSIZE; i++) {
                if (client_fds[i] == 0) {
                    client_fds[i] = newfd;
                    break;
                }
            }
        }

        // 💬 检查哪个客户端发来消息111
        for (int i = 0; i < FD_SETSIZE; i++) {
            int fd = client_fds[i];
            if (fd > 0 && FD_ISSET(fd, &readfds)) {
                char buf[1024];
                int n = read(fd, buf, sizeof(buf));
                if (n <= 0) {
                    printf("客户端退出：fd=%d\n", fd);
                    close(fd);
                    client_fds[i] = 0;
                } else {
                    buf[n] = '\0';
                    printf("收到消息（fd=%d）：%s\n", fd, buf);
                }
            }
        }
    }

    close(listen_fd);
    return 0;
}