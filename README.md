# Qt QObject inheritance example

这是一个最小的 Qt 示例，演示：

- `BaseObject` 从 `QObject` 派生；
- `DerivedObject` 以 `BaseObject` 为基类继续派生；
- 子类重写基类槽函数，并同时使用基类和子类自己的信号。

## 文件结构

```text
CMakeLists.txt
src/
  BaseObject.h/.cpp
  DerivedObject.h/.cpp
  main.cpp
```

## 构建与运行

确保本机已安装 Qt 6 和 CMake，然后执行：

```bash
cmake -S . -B build
cmake --build build
./build/qobject_inheritance_example
```

运行后可以看到 `BaseObject` 和 `DerivedObject` 的输出，以及信号连接后的日志。
