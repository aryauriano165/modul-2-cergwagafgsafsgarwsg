#include <stdio.h>
#include <string.h>

int main() {
    char nama[100], nim[30], kelas[30], ttl[100], alamat[200], hobby[100], hp[30];

    printf("Nama : ");
    fgets(nama, sizeof(nama), stdin);
    nama[strcspn(nama, "\n")] = '\0';

    printf("NIM : ");
    fgets(nim, sizeof(nim), stdin);
    nim[strcspn(nim, "\n")] = '\0';

    printf("Kelas Paralel : ");
    fgets(kelas, sizeof(kelas), stdin);
    kelas[strcspn(kelas, "\n")] = '\0';

    printf("Tempat/Tanggal Lahir : ");
    fgets(ttl, sizeof(ttl), stdin);
    ttl[strcspn(ttl, "\n")] = '\0';

    printf("Alamat : ");
    fgets(alamat, sizeof(alamat), stdin);
    alamat[strcspn(alamat, "\n")] = '\0';

    printf("Hobby : ");
    fgets(hobby, sizeof(hobby), stdin);
    hobby[strcspn(hobby, "\n")] = '\0';

    printf("No. HP : ");
    fgets(hp, sizeof(hp), stdin);
    hp[strcspn(hp, "\n")] = '\0';

    printf("Nama                : %s\n", nama);
    printf("NIM                 : %s\n", nim);
    printf("Kelas Paralel       : %s\n", kelas);
    printf("Tempat/Tanggal Lahir: %s\n", ttl);
    printf("Alamat              : %s\n", alamat);
    printf("Hobby               : %s\n", hobby);
    printf("No. HP              : %s\n", hp);

    return 0;
}
