# executable

## VSCode上での実行方法
1. VS Code上のターミナルを開き、PowerShell上でUbuntuに入る
2. ソースコードがあるフォルダに移動
3. ビルドをする
   ```
   gcc -Wall -Wextra -g -o ../bin/Exer01_01.out Exer01_01.c
   ```
4. 実行をする
   ```
   ../bin/Exer01_01.out
   ```

※数学ライブラリを使用してビルドする場合は最後に`-lm`をつける