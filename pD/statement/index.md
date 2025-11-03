# 字串數列

<!-- \begin{figure}[h]
\centering
\includegraphics[width=2in]{TODO.jpg}
\caption{TODO: 圖片說明}
\end{figure} -->

有一字串數列 $\langle S \rangle$，規律如下

$$
S_N =
\begin{cases}
 & \text{"A"} \quad \text{if N = }1 \\
 & \text{"C"} \quad \text{if N = }2 \\
 & \text{"B" + } S_{N-2} \text{ + "A" + } S_{N-1} \text{ + "D"} \quad \text{if N}\ge 3
\end{cases}
$$

今天給你 $N, l, r$

求字串 $S_N$ 的區間 $[l, r]$ 中 $A, B, C, D$ 各出現幾次

\clearpage

## 輸入
第一行輸入三正整數 $N$ $l$ $r$

## 輸出
輸出四個非負整數 $A$ $B$ $C$ $D$，中間由空格分別，行末無空格且換行

個別代表著 $S_N$ 的區間 $[l, r]$ 中 $A, B, C, D$ 各出現幾次

## 輸入限制
 - $1 \le N \le 10^5$
 - $1 \le l \le r \le \min(10^{18}, \lvert S_N \rvert)$

 註: $\lvert S \rvert$ 代表著字串 $S$ 的長度

## 子任務
\subtasks

\clearpage

## 範例輸入 1
\testfile{0-01.in}

## 範例輸出 1
\testfile{0-01.out}

## 範例輸入 2
\testfile{0-02.in}

## 範例輸出 2
\testfile{0-02.out}

## 範例輸入 3
\testfile{0-03.in}

## 範例輸出 3
\testfile{0-03.out}

## 範例解釋 3
$S_3 =$ "B" + "A" + "A" + "C" + "D"