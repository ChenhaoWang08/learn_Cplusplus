一套最常用流程
如果你当前就在这个项目目录里，也就是：
/Users/zhangyixin/Desktop/learn/c++
那可以按这个顺序做：
git init
git add .
git commit -m "first commit"
git branch -M main
git remote add origin https://github.com/ChenhaoWang08/learn_Cplusplus.git
git push -u origin main
每一条是什么意思
git init
把当前文件夹初始化成 Git 仓库。

git add .
把当前文件夹里的文件加入“准备上传”的区域。
比你原来那条 git add README.md 更适合，因为你说的是“把当前学的东西都传上去”，那通常要加整个项目。

git commit -m "first commit"
生成一次提交，相当于存一个版本快照。

git branch -M main
把当前分支改名成 main，因为 GitHub 现在通常用这个名字。

git remote add origin https://github.com/ChenhaoWang08/learn_Cplusplus.git
把远程 GitHub 仓库地址绑定到本地，名字叫 origin。

git push -u origin main
第一次推送到 GitHub。
-u 的作用是以后你再上传时可以直接写：

git push
如果你还没有 README.md
你可以先创建一个：
echo "# learn_Cplusplus" >> README.md
然后再执行：
git add .
git commit -m "first commit"
git push -u origin main
你贴的两段命令，区别是：
第一段适合“本地还没初始化”的情况：
echo "# learn_Cplusplus" >> README.md
git init
git add README.md
git commit -m "first commit"
git branch -M main
git remote add origin https://github.com/ChenhaoWang08/learn_Cplusplus.git
git push -u origin main
第二段适合“你本地已经是一个 Git 仓库”的情况：
git remote add origin https://github.com/ChenhaoWang08/learn_Cplusplus.git
git branch -M main
git push -u origin main
不过如果你要把“当前学的所有内容”传上去，通常应该先有这一步：
git add .
git commit -m "upload learning files"
不然很多文件不会被推上去。
以后继续更新时怎么传
每次你改完内容，只要执行：
git add .
git commit -m "更新说明"
git push
比如：
git add .
git commit -m "add C++ notes about pointers"
git push
建议你顺手加一个 .gitignore
这样可以避免把没必要的文件传上去，比如编译产物：
*.out
*.exe
*.o
.DS_Store
你做笔记时可以记成这个最简版
git init
git add .
git commit -m "first commit"
git branch -M main
git remote add origin 仓库地址
git push -u origin main