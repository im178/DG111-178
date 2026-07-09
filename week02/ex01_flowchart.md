```mermaid
flowchart TD
Start([Start]) --> Input[/รับคะแนน score/]
Input --> D1{score >= 80?}
D1 -->|Yes| A[เกรด = A]
D1 -->|No| D2{score >= 70?}
D2 -->|Yes| B[เกรด = B]
D2 -->|No| D3{score >= 60?}
D3 -->|Yes| C[เกรด = C]
D3 -->|No| D4{score >= 50?}
D4 -->|Yes| D[เกรด = D]
D4 -->|No| F[เกรด = F]
A & B & C & D & F --> Output[/แสดงเกรด/]
Output --> End([End])
```

```mermaid
flowchart TD
	Start([Start]) ---> Input[/รับ a > b?/]
	Input --> D1{a > b?}
	D1 -->|Yes| a[/แสดง a/]
	D1 -->|No| b[/แสดง b/]
        a & b --> Output([end])
```

```mermaid
flowchart TD
	Start([Start]) ---> Input[/รับ E/]
	Input --> D[i = 1]
	D & d--> D1{i <= E?}
	D1 -->|Yes| a[/พิมพ์ i/]
	D1 -->|No| Output([end])
	a --> d[i=i+1]

```
