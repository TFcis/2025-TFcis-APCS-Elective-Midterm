# 小數

<!-- \begin{figure}[h]
\centering
\includegraphics[width=2in]{TODO.jpg}
\caption{TODO: 圖片說明}
\end{figure} -->

給 $A, B, X$

求 $\displaystyle \frac{A}{B}$ 的小數點至少第幾位的總和會超過 x

如果不可能則輸出 "-1"

\clearpage

## 輸入
第一行輸入三正整數 $A$ $B$ $X$

## 輸出
假如$\displaystyle \frac{A}{B}$ 的小數點至少第幾位的總和不會超過 x，輸出 "-1"

否則輸出答案

## 輸入限制
 - $0 \le A, B \le 10^6$
 - $B \neq 0$
 - $0 \le X \le 10^{18}$

## 子任務
\subtasks

\clearpage

## 範例輸入 1
\testfile{0-01.in}

## 範例輸出 1
\testfile{0-01.out}

## 範例解釋 1
$A = 16$、$B = 7$、$X = 10$ 時，$\displaystyle \frac{A}{B} = 2.285714\ldots$ 到第 $2$ 位 $2+8 \le 10$、第 $3$ 位 $2+8+5 > 10$，所以答案為 $3$

## 範例輸入 2
\testfile{0-02.in}

## 範例輸出 2
\testfile{0-02.out}

## 範例解釋 2
$A = 16$、$B = 32$、$X = 10$ 時，$\displaystyle \frac{A}{B} = 0.500000\ldots$ 不可能超過 $10$，所以答案是 -1