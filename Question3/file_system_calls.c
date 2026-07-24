#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
    int fd;
    char message[] = "Hello Linux File System Calls!";

    // Create a file
    fd = creat("sample.txt", 0644);

    if (fd < 0)
    {
        printf("File creation failed.\n");
        return 1;
    }

    printf("File created successfully.\n");

    // Write to file
    write(fd, message, sizeof(message) - 1);

    printf("Data written successfully.\n");

    close(fd);

    // Open file for reading
    fd = open("sample.txt", O_RDONLY);

    if (fd < 0)
    {
        printf("File opening failed.\n");
        return 1;
    }

    char buffer[100];

    int bytes = read(fd, buffer, sizeof(buffer) - 1);

    buffer[bytes] = '\0';

    printf("Data Read: %s\n", buffer);

    close(fd);

    return 0;
}
