#include <stdio.h>

#define MAX_SIZE 1000

void phan_tu_pho_bien_nhat(int arr[], int n, int *gia_tri, int *so_lan) {
    int dem[MAX_SIZE] = {0};
    int max_dem = 0;
    int phan_tu = arr[0];

    for (int i = 0; i < n; i++) {
        int val = arr[i];
        dem[val]++;
        if (dem[val] > max_dem) {
            max_dem = dem[val];
            phan_tu = val;
        }
    }

    *gia_tri = phan_tu;
    *so_lan = max_dem;
}

int main() {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int gia_tri, so_lan;
    phan_tu_pho_bien_nhat(arr, n, &gia_tri, &so_lan);

    printf("Phan tu xuat hien nhieu nhat: %d (xuat hien %d lan)\n", gia_tri, so_lan);

    return 0;
}