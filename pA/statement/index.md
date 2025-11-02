# 遊戲

<!-- \begin{figure}[h]
\centering
\includegraphics[width=2in]{TODO.jpg}
\caption{TODO: 圖片說明}
\end{figure} -->

資訊社社員們正在一起玩一個新遊戲：

有一隻 HP 為 $h$ 的 BOSS，玩家們各自決定一個值 $a_i$，之後抽籤決定先攻後攻的順序

每輪到一個玩家攻擊，他會花費 $a_i$ 的金錢，使 BOSS 的 HP 減少 $a_i$

將 BOSS 的 HP 減少至 $0$ 或者以下的人勝利並離開隊伍，BOSS 的 HP 重置回 $h$ 之後繼續輪下一個人

若該次攻擊未能擊敗 BOSS 則回到隊伍最末尾繼續排

每個人勝利離開隊伍的順序即為名次，求所有人的名次以及總花費金錢

\clearpage

## 輸入
第一行輸入二正整數 $n$ $h$，代表有 $b$ 個資訊社社員 及 BOSS 有 $h$ 個 HP

第二行給 $n$ 個正整數 $p_i$，第 $i$ 個數字代表著一開始第 $i$ 次攻擊的玩家為 $p_i$

第三行輸入 $n$ 個正整數 $a_i$


## 輸出
第一行輸出 $n$ 個正整數，第 $i$ 個數字代表第 $i$ 個離開隊伍的人的編號。

第二行輸出 $n$ 個正整數，第 $j$ 個數字代表第 $j$ 個離開隊伍的人所花費的金錢總和。

## 輸入限制
 - $1 \le n \le 2000$
 - $1 \le h \le 2000$
 - $1 \le a_i \le h$
 - $1 \le p_i \le n$

## 子任務
\subtasks

\clearpage

## 範例輸入
\testfile{0-01.in}

## 範例輸出
\testfile{0-01.out}
