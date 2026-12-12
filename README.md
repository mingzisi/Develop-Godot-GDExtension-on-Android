# Develop GDExtension on Android

这是一个在**Android手机**上使用Godot GDExtension的开发模板。  
**所有操作都可以在手机上完成。**

![](截图.jpg)

## 如何使用
下载[Godot](https://godotengine.org/download/android)和[ChoccyIDE](https://0xlnxi.github.io/ChoccyIDE)。

> 测试时使用的是Godot4.8和Choccy2.5.0。如果使用其它版本的Godot，请在运行配置中修改Cmake选项的GODOTCPP_API_VERSION参数。

打开ChoccyIDE，安装C++环境和Android NDK。

下载本仓库的源代码。

下载[godot-cpp](https://github.com/godotengine/godot-cpp)，放到项目根目录。

> 为什么不用子模块？因为测试时试了很多次都下载不了！请在GitHub上手动下载。

在ChoccyIDE中打开该项目，点击构建，等待完成。

> 如果出现`Could not find toolchain file: /build/cmake/android.toolchain.cmake`，请将运行配置-CMake选项`CMAKE_TOOLCHAIN_FILE`中的`${ANDROID_NDK_HOME}`改为绝对路径。

用Godot打开project文件夹，点击运行，你将在控制台看到“Hello from C++!”。

之后，将所有“example”替换为你的项目名称，即可开始开发！