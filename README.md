UE5 适合 小白 从零开始学习 游戏教程

1：纯C++ 简单的AActor 移动
(1) 把Actor 标记为 可移动。在通用选项框下，选中可移动。
(2) VS UE工程， 根据提示，配置完后，还是会出现乱报错的问题，可忽视，最终是看在 UE 编辑器里，代码是否能Build 通过。 
(3) UE工程，每次修改代码，都得 点击 Build 按钮，代码才能编译进去游戏，否则一直使用的老代码。
(4) 如何指定一个照相机呢，UE内部会有一个默认照相机，但这样的话，太随意了。得通过 ACameraActor->SetViewTarget(Actor) 来固定一个照相机。
(5) 默认的 GameMode 会自动生成一个球形，在屏幕中间太难看了，所以得手动创建一个GameModeBase蓝图类，在设置中代替默认的。

Actor->GetName() 返回是一个类似GUID的字符串
Actor->GetActorLabel() 返回是类似 Unity3D 中 gameObject.name(但貌似打包出来会有问题，待处理)
ACameraActor->SetViewTarget(Actor) //设置一个固定照相机，非常有必要。

Visual Studio Integration Tool 不能安装到引擎，只能安装到项目，否则一直编译不通过，3个小时浪费了。
