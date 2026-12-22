# Phanes Engine

## Windows 启动

1. 运行 `scripts\Win-GenProjects.bat` 生成 Visual Studio 2022 工程。
2. 打开 `Phanes.sln`，选择 `Debug | x64`，生成解决方案并以 `Editor` 为启动项目运行。
3. 在编辑器中选择 `File → Open Scene`，打开 `Editor/assets/scenes/PinkSunrise.hsc`。

从命令行启动时，请在仓库根目录打开 PowerShell 并执行

```powershell
Start-Process .\bin\Debug-windows-x86_64\Editor\PhanesEditor.exe -WorkingDirectory .\Editor
```

## SPH 示例

基于SPH的流体模拟

![SPH](assets/demo.gif)
