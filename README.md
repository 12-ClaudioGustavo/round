# 📐 Custom Math Functions in C (ceil & floor)

Implementação manual das funções matemáticas `ceil` e `floor` em linguagem C, sem utilização da biblioteca `<math.h>`.

O objetivo deste projeto é compreender profundamente:

- Conversão de `double` para `int`
- Truncamento em C
- Diferença entre `ceil` e `floor`
- Comportamento de números negativos na reta numérica
- Regras matemáticas formais de arredondamento

---

## 🧠 Conceitos Matemáticos

### 🔼 ceil(x)
Retorna o menor inteiro maior ou igual a `x`.

Exemplos:

| Entrada | Resultado |
|----------|------------|
| 5.2 | 6 |
| 5.0 | 5 |
| -2.7 | -2 |
| -2.0 | -2 |

---

### 🔽 floor(x)
Retorna o maior inteiro menor ou igual a `x`.

Exemplos:

| Entrada | Resultado |
|----------|------------|
| 5.2 | 5 |
| 5.0 | 5 |
| -2.7 | -3 |
| -2.0 | -2 |

---

## ⚙️ Implementação

```c
int cj_ceil(double n){
    int inteiro = (int)n;

    if (n == (double)inteiro)
        return inteiro;

    if (n > 0)
        return inteiro + 1;

    return inteiro;
}

int cj_floor(double n){
    int inteiro = (int)n;

    if (n == (double)inteiro)
        return inteiro;

    if (n < 0)
        return inteiro - 1;

    return inteiro;
}
