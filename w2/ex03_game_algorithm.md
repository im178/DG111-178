```mermaid
flowchart TD
Start([Start]) --> Input[/รับ player_attack, enemy_defense,
enemy_hp/]
Input --> Calc["damage = max(player_attack - enemy_defense,
1)"]
Calc --> Reduce["enemy_hp = enemy_hp - damage"]
Reduce --> D1{enemy_hp <= 0?}
D1 -->|Yes| Win[/แสดง Victory!/]
D1 -->|No| Show[/แสดง enemy_hp ที่เหลือ/]
Win & Show --> End([End])
```

```mermaid
flowchart TD
	Start([Start]) --> Input[/รับ current_xp,xp_needed,level/]
	Input --> A{current_xp>=xp_needed?}
	A -->|YES| B[level = level +1]
	A -->|NO| C[/แสดง  level และ current_xp/] --> F([END])
	B --> D[xp_needed=xp_needed * 1.5]
	D --> E[current_xp = 0] --> C

```
