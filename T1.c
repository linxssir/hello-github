#include <stdio.h>  // 引入标准输入输出头文件，使用 printf、scanf

/*
 * 二分查找函数，要按小大顺序逐个输入数字
 * 参数：
 *   a[]    : 升序排列的数组
 *   n      : 数组长度
 *   target : 要查找的目标值
 * 返回值：
 *   找到则返回目标值下标，找不到返回 -1
 */
int binarySearch(int a[], int n, int target) {
    int left = 0;       // 查找范围的左边界
    int right = n - 1;  // 查找范围的右边界

    // 当左边界不超过右边界时，说明查找范围仍然有效
    while (left <= right) {
        // 计算中间下标
        // 写成 left + (right - left) / 2 可以避免 left + right 溢出
        int mid = left + (right - left) / 2;

        if (a[mid] == target) {
            // 找到目标值，返回其下标
            return mid;
        } else if (a[mid] < target) {
            // 中间值小于目标值，说明目标值在右半部分
            left = mid + 1;
        } else {
            // 中间值大于目标值，说明目标值在左半部分
            right = mid - 1;
        }
    }

    // 循环结束仍未找到，返回 -1
    return -1;
}

int main() {
    int n;          // 数组长度
    int target;     // 要查找的目标值
    int a[100];     // 存放数组元素，最多 100 个

    printf("请输入数组长度，此外，后面要按小大顺序逐个输入数字: ");
    scanf("%d", &n);  // 读取数组长度

    // 检查数组长度是否合法
    if (n <= 0 || n > 100) {
        printf("数组长度不合法\n");
        return 1;  // 非正常退出
    }

    printf("请输入 %d 个升序整数: ", n);

    // 循环读取数组元素
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("请输入要查找的数: ");
    scanf("%d", &target);  // 读取目标值

    // 调用二分查找函数
    int index = binarySearch(a, n, target);

    // 根据返回值判断是否找到
    if (index != -1) {
        printf("找到 %d，下标为 %d\n", target, index);
    } else {
        printf("未找到 %d\n", target);
    }

    return 0;  // 程序正常结束
}
