# Qt QLabel 控件学习项目

## 项目概述

这是一个基于 **Qt 6** 的学习项目，旨在演示 `QLabel` 控件的各种常用功能和特性。项目展示了如何使用 QLabel 实现文本显示、图片展示、GIF动画播放等功能。

## 项目演示

![项目演示](show.gif)

## 功能特性

### 1. 实时时钟显示
- 使用 `QTimer` 定时器实现每秒更新时间
- 显示格式：`yyyy-MM-dd hh:mm:ss`

### 2. 文本对齐设置
- 支持左对齐、居中、右对齐三种方式
- 使用 `QButtonGroup` 管理单选按钮组

### 3. 字体样式设置
- 粗体 (Bold)
- 斜体 (Italic)
- 下划线 (Underline)
- 支持多种样式组合

### 4. 文本换行控制
- 支持启用/禁用自动换行功能
- 使用 `setWordWrap()` 方法实现

### 5. 静态图片显示
- 展示四张水果图片（苹果、橙子、草莓、西瓜）
- 使用 `QPixmap` 加载图片资源
- 设置 `setScaledContents(true)` 实现图片自适应

### 6. 动态 GIF 播放
- 同时播放四个不同的 GIF 动画
- 使用 `QMovie` 类加载和控制 GIF
- 支持自动循环播放

## 技术栈

| 技术 | 版本 | 说明 |
|------|------|------|
| Qt | 6.5+ | 应用程序框架 |
| CMake | 3.19+ | 构建工具 |
| C++ | C++17 | 编程语言 |
| Qt Creator | 12.0+ | 开发IDE |

## 文件结构

```
QLabel/
├── main.cpp              # 程序主入口
├── mywidget.h            # 主窗口类头文件
├── mywidget.cpp          # 主窗口类实现
├── mywidget.ui           # Qt Designer UI 文件
├── res.qrc               # Qt 资源文件
├── CMakeLists.txt        # CMake 构建配置
├── show.gif              # 项目演示动图
├── .clangd               # Clangd 配置
├── .qtcreator/           # Qt Creator 配置目录
└── build/                # 构建输出目录
```

## 核心代码解析

### 实时时钟实现

```cpp
timer = new QTimer();
connect(timer, &QTimer::timeout, this, &MyWidget::onTimeOut);
timer->start(500);  // 每500毫秒触发一次

void MyWidget::onTimeOut() {
    QDateTime currentTime = QDateTime::currentDateTime();
    QString timeString = currentTime.toString("yyyy-MM-dd hh:mm:ss");
    ui->labelFont->setText(timeString);
}
```

### 字体样式设置

```cpp
void MyWidget::onCheckFontClicked(bool checked) {
    QFont font = ui->labelFont->font();
    font.setBold(ui->checkBoxBold->isChecked());
    font.setItalic(ui->checkBoxItalic->isChecked());
    font.setUnderline(ui->checkBoxUnderline->isChecked());
    ui->labelFont->setFont(font);
}
```

### 图片加载与显示

```cpp
// 静态图片
QPixmap pix;
pix.load(":/res/apple.png");
ui->labelPicture1->setPixmap(pix);

// 动态 GIF
QMovie* movie = new QMovie(":/res/gif1.gif");
ui->labelGif1->setMovie(movie);
movie->start();
```

## 编译与运行

### 环境要求

- Qt 6.5 或更高版本
- CMake 3.19 或更高版本
- 支持 C++17 的编译器（MSVC 2019+, GCC 8+, Clang 9+）

### 构建步骤

1. **打开项目**
   ```bash
   # 使用 Qt Creator 打开 CMakeLists.txt
   ```

2. **配置构建工具**
   - 选择 Qt 6.5+ 套件
   - 配置构建目录（默认：build/）

3. **编译项目**
   ```bash
   # 使用 Qt Creator 构建按钮
   # 或使用命令行：
   mkdir build && cd build
   cmake .. -DCMAKE_PREFIX_PATH=<Qt安装路径>
   make  # 或 nmake, msbuild
   ```

4. **运行程序**
   ```bash
   # 在 Qt Creator 中点击运行按钮
   # 或直接运行生成的可执行文件
   ./QLabel.exe
   ```

## 学习要点

### QLabel 常用方法

| 方法 | 功能 |
|------|------|
| `setText()` | 设置显示文本 |
| `setPixmap()` | 设置静态图片 |
| `setMovie()` | 设置动态 GIF |
| `setAlignment()` | 设置对齐方式 |
| `setFont()` | 设置字体样式 |
| `setWordWrap()` | 设置自动换行 |
| `setScaledContents()` | 设置内容自适应缩放 |

### Qt 信号与槽机制

项目中大量使用了 Qt 的信号与槽机制：

```cpp
// 连接按钮点击信号到自定义槽函数
connect(btnGroupAlignment, &QButtonGroup::idClicked, this, &MyWidget::onBtnGroupAlignmentClicked);
connect(ui->checkBoxBold, &QCheckBox::clicked, this, &MyWidget::onCheckFontClicked);
connect(timer, &QTimer::timeout, this, &MyWidget::onTimeOut);
```

## 资源文件

项目使用 Qt 资源系统管理图片资源，`res.qrc` 文件定义了资源路径：

- `:/res/apple.png` - 苹果图片
- `:/res/orange.png` - 橙子图片  
- `:/res/strawberry.png` - 草莓图片
- `:/res/watermelon.png` - 西瓜图片
- `:/res/gif1.gif` - GIF 动画 1
- `:/res/gif2.gif` - GIF 动画 2
- `:/res/gif3.gif` - GIF 动画 3
- `:/res/gif4.gif` - GIF 动画 4

## 项目用途

本项目适用于：

1. **Qt 初学者**：学习 QLabel 控件的基本用法
2. **教学演示**：展示 Qt 信号与槽、定时器、资源管理等核心概念
3. **参考模板**：作为 Qt Widget 应用程序的基础模板

## 许可证

本项目仅供学习和参考使用。

---

*项目基于 Qt 6 官方文档和学习资料构建*
