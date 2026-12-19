# Damage Calculator (C)

A command-line damage calculator written in C.

## Features
- Select Magic Damage or Physical Damage.
- Enter attack damage, critical chance, and critical multiplier.
- For Magic Damage, optionally check whether Final Hour is equipped.
- If equipped, check whether the Final Hour effect is ready.
- When ready, add separate True Damage equal to 115% of base attack.
- True Damage is added separately and does not receive the critical multiplier.
- Calculate expected main damage using the critical chance.

## Compile and run

With GCC:

```bash
gcc damage_calculator.c -o damage_calculator
./damage_calculator
```

On Windows:

```bash
gcc damage_calculator.c -o damage_calculator.exe
damage_calculator.exe
```

## Calculation assumptions

Expected Main Damage:

`ATK * (1 - Critical Chance) + (ATK * Critical Multiplier * Critical Chance)`

Final Hour True Damage when equipped and ready:

`ATK * 1.15`

Total Expected Damage:

`Expected Main Damage + True Damage`

The program models Final Hour as a separate True Damage hit and assumes its 115% bonus is based on base attack. Confirm the game's exact tooltip mechanics if the in-game calculation differs.
