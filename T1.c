#include <stdio.h>

// 二分查找：返回目标值下标，找不到返回 -1
int binarySearch(int a[], int n, int target) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (a[mid] == target) {
            return mid;
        } else if (a[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return -1;
}

int main() {
    int n, target;
    int a[100];

    printf("请输入数组长度: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("数组长度不合法\n");
        return 1;
    }

    printf("请输入 %d 个升序整数: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("请输入要查找的数: ");
    scanf("%d", &target);

    int index = binarySearch(a, n, target);

    if (index != -1) {
        printf("找到 %d，下标为 %d\n", target, index);
    } else {
        printf("未找到 %d\n", target);
    }

    return 0;
}
