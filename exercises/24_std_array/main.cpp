#include "../exercise.h"
#include <array>
#include <cstring>

// READ: std::array <https://zh.cppreference.com/w/cpp/container/array>

// TODO: 将下列 `?` 替换为正确的代码
int main(int argc, char **argv) {
    {
        //std::array<T, N> 是一个“大小在编译期就确定的、连续存储的容器”，本质上就是对 T[N] 的一个轻量封装。
        // std::array 不额外分配内存，也不存 size 字段。
        // size() 返回的是 模板参数 N, 是一个编译期常量
        std::array<int, 5> arr{{1, 2, 3, 4, 5}};
        ASSERT(arr.size() == 5, "Fill in the correct value.");
        ASSERT(sizeof(arr) == 20, "Fill in the correct value.");//4*5=20
        int ans[]{1, 2, 3, 4, 5};//内存逐字节相同,arr.data()返回连续内存首地址，和 &arr[0] 完全一样
        ASSERT(std::memcmp(arr.data(), ans, sizeof(ans)) == 0, "Fill in the correct values.");//std::memcmp()函数用于比较两个内存块的内容是否相同
    }
    {
        std::array<double, 8> arr;//元素是未初始化的
        ASSERT(arr.size() == 8, "Fill in the correct value.");
        ASSERT(sizeof(arr) == 64, "Fill in the correct value.");
    }
    {
        std::array<char, 21> arr{"Hello, InfiniTensor!"};//字符串字面量本质
        ASSERT(arr.size() == 21, "Fill in the correct value.");
        ASSERT(sizeof(arr) == 21, "Fill in the correct value.");
        ASSERT(std::strcmp(arr.data(), "Hello, InfiniTensor!") == 0, "Fill in the correct value.");//包含结尾的 '\0'
    }
    return 0;
}
