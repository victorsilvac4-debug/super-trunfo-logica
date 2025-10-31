# Super Trunfo em C — Desenvolvendo a Lógica do Jogo

**Autor:** Victor Silva  
**Data:** 31/10/2025

Este projeto é a continuação do desafio de cadastro das cartas. Agora, além de ler e exibir os dados das duas cartas, o programa **compara um atributo numérico** usando **estruturas de decisão (`if`/`else`)** e informa a carta vencedora.

## ✅ Critério adotado
- **Atributo comparado:** **População**
- **Regra:** **maior população vence**

> Se quiser mudar o critério (por exemplo, comparar *PIB per capita* onde **maior vence** ou *densidade* onde **menor vence**), basta alterar a seção **Comparacao (Lógica do jogo)** no final do `super_trunfo_logica.c`.

## 🧮 Campos da carta
- Estado (A–H)  
- Código da carta (ex.: A01)  
- Cidade  
- População (int)  
- Área (km²)  
- PIB (**em bilhões de reais**)  
- Pontos turísticos (int)  
- **Cálculos derivados:** Densidade Populacional e PIB per Capita

## 💻 Como compilar e executar

### GCC (Linux/macOS/WSL)
```bash
gcc -o super_trunfo_logica super_trunfo_logica.c
./super_trunfo_logica
```

### MinGW (Windows)
```bash
gcc -o super_trunfo_logica.exe super_trunfo_logica.c
super_trunfo_logica.exe
```

## 📦 Estrutura do repositório
```
.
├── super_trunfo_logica.c
└── README.md
```

## 📝 Observações
- O programa considera o **PIB informado em bilhões** e converte para reais para calcular o **PIB per capita**.
- Entrada é feita via `scanf` (com valores fixos digitados pelo usuário).

---
Projeto da disciplina de C: **Desafio Super Trunfo — desenvolvendo a lógica do jogo**.
