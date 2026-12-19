#include <stdio.h>

int main(void) {
    double atk, critChance, critMultiplier;
    double normalDamage, criticalDamage;
    double expectedMainDamage, trueDamage = 0.0;
    double totalExpectedDamage;
    int type, item = 0, ready = 0;

    printf("===== DAMAGE CALCULATOR =====\n");

    printf("\nSelect Damage Type\n");
    printf("1. Magic Damage\n");
    printf("2. Physical Damage\n");
    printf("Choice: ");
    if (scanf("%d", &type) != 1 || (type != 1 && type != 2)) {
        printf("Invalid damage type.\n");
        return 1;
    }

    printf("\nAttack Damage: ");
    if (scanf("%lf", &atk) != 1 || atk < 0) {
        printf("Invalid attack damage.\n");
        return 1;
    }

    printf("Critical Chance (%%): ");
    if (scanf("%lf", &critChance) != 1 ||
        critChance < 0 || critChance > 100) {
        printf("Critical chance must be between 0 and 100.\n");
        return 1;
    }

    printf("Critical Multiplier (e.g. 2 for 2x): ");
    if (scanf("%lf", &critMultiplier) != 1 || critMultiplier < 0) {
        printf("Invalid critical multiplier.\n");
        return 1;
    }

    /* Final Hour is checked only for Magic Damage */
    if (type == 1) {
        printf("\nIs Final Hour equipped? (1 = Yes, 0 = No): ");
        if (scanf("%d", &item) != 1 || (item != 0 && item != 1)) {
            printf("Invalid choice.\n");
            return 1;
        }

        if (item == 1) {
            printf("Is Final Hour effect ready? (1 = Yes, 0 = No): ");
            if (scanf("%d", &ready) != 1 ||
                (ready != 0 && ready != 1)) {
                printf("Invalid choice.\n");
                return 1;
            }

            if (ready == 1) {
                /* Separate True Damage: 115% of base attack */
                trueDamage = atk * 1.15;
            }
        }
    }

    normalDamage = atk;
    criticalDamage = atk * critMultiplier;

    expectedMainDamage =
        normalDamage * (1.0 - critChance / 100.0) +
        criticalDamage * (critChance / 100.0);

    /* True Damage is separate and does not crit */
    totalExpectedDamage = expectedMainDamage + trueDamage;

    printf("\n===== DAMAGE RESULT =====\n");
    printf("Damage Type: %s\n",
           type == 1 ? "Magic" : "Physical");
    printf("Normal Damage: %.2f\n", normalDamage);
    printf("Critical Damage: %.2f\n", criticalDamage);
    printf("Expected Main Damage: %.2f\n", expectedMainDamage);
    printf("Separate True Damage: %.2f\n", trueDamage);
    printf("--------------------------------\n");
    printf("TOTAL EXPECTED DAMAGE: %.2f\n", totalExpectedDamage);

    return 0;
}
