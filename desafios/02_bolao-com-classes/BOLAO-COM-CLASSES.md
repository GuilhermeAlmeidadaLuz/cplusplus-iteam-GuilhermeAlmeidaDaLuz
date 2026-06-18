Sistema de Bolão da Copa (com vetores e classes)
Com base no trabalho anterior (classe NotaFiscal), você deverá evoluir o sistema para gerenciar um bolão da Copa do Mundo.
O novo programa em C++ deve:
1. Registrar os resultados reais de 4 jogos da Copa utilizando um vetor estático.
2. Registrar os palpites de 3 apostadores (nomes fixos ou digitados) utilizando vetores dinâmicos (new/delete ou vector).
3. Armazenar os palpites de cada apostador em uma classe Apostador, contendo:
○ Nome
○ Pontuação total
○ Um vetor (dinâmico ou estático) com os palpites para cada jogo
4. Comparar palpites com os resultados reais e calcular a pontuação conforme regra de bolão (exemplo: acertar o vencedor = 5
pontos, acertar o placar exato = 10 pontos, etc.).
5. Exibir um ranking final (ordenado do maior para o menor pontuação) com:
○ Nome do apostador
○ Pontuação total

Requisitos técnicos obrigatórios
● Criar pelo menos duas classes:
○ Jogo (com placar real)
○ Apostador (com nome, palpites e pontuação)
● Usar vetor estático para armazenar os 4 jogos reais.
● Usar vetor dinâmico (alocado com new[]) para armazenar os palpites de cada apostador.
● Destruir corretamente a memória alocada com delete[] (se usar alocação manual).
● (Opcional, mas permitido) usar vector da STL, desde que explique a diferença entre estático/dinâmico.
● O programa deve ter um menu simples para:
○ Cadastrar resultados dos jogos
○ Cadastrar palpites dos apostadores
○ Calcular pontuação
○ Exibir ranking