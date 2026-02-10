
function checkvictory(jogada, victory) {

    const encontrarVitoria = victory.find((vitorias) => {
        const vitoriaPlay1 = vitorias.every(i => jogada[i].includes("X"));
        const vitoriaPlay2 = vitorias.every(i => jogada[i].includes("O"));

        return vitoriaPlay1 || vitoriaPlay2;
    })
    

    if (encontrarVitoria) {
        return jogada[encontrarVitoria[0]].includes("X") ? 1 : 2;
    }
    
    return 0; 
}

function main() {
    const prompte = require("prompt-sync")();

    let layoutGame = [
        "---|", "---", "|---",
        "---+", "---", "+---",
        "---|", "---", "|---",
    ];

     let victory = [
        [0, 1, 2], [3, 4, 5], [6, 7, 8],
        [0, 3, 6], [1, 4, 7], [2, 5, 8],
        [0, 4, 8], [2, 4, 6]
    ];

    let turno = 1, vitoria = checkvictory(layoutGame, victory);

    while (true) {
        let casa;

        for (let i = 0; i < layoutGame.length;i++) {
            process.stdout.write(layoutGame[i]);

            if (i == 2 || i == 5 || i == 8) {
                process.stdout.write("\n");
            }
        }
        casa = prompte("Digite a casa: ");

        if (turno % 2 != 0) {
            if (layoutGame[casa - 1].includes("X") || layoutGame[casa - 1].includes("O")) {
                console.log("casa oculpada!");
            } else {
                let ArrjgdX = layoutGame[casa - 1].split('');
                if (casa - 1 == 2 || casa - 1 == 5 || casa - 1 == 8) {
                    ArrjgdX[2] = "X";
                } else {
                    ArrjgdX[1] = "X";
                }
                turno += 1;
                layoutGame[casa - 1] = ArrjgdX.join("");
                vitoria = checkvictory(layoutGame, victory);
            }
        } else if (turno % 2 == 0) {
            if (layoutGame[casa - 1].includes("X") || layoutGame[casa - 1].includes("O")) {
                console.log("casa oculpada!");
            } else {
                let ArrjgdX = layoutGame[casa - 1].split('');
                
                if (casa - 1 == 2 || casa - 1 == 5 || casa - 1 == 8) {
                    ArrjgdX[2] = "O";
                } else {
                    ArrjgdX[1] = "O";
                }
                turno += 1;
                layoutGame[casa - 1] = ArrjgdX.join("");
                vitoria = checkvictory(layoutGame, victory);
            }
        }

        if (vitoria == 1 || vitoria == 2 || turno == 10) {
            for (let i = 0; i < layoutGame.length;i++) {
                process.stdout.write(layoutGame[i]);
                if (i == 2 || i == 5 || i == 8) {
                    process.stdout.write("\n");
                }
            }
            break;
        } else if (vitoria == 2) {
            console.log("Jogador X venceu".replace("O", 'X'));
            break
        } else {
            continue;
        } 
    }

    if (vitoria == 1) { console.log("Jogador X venceu"); }
    else if (vitoria == 2) { console.log("Jogador O venceu".replace("X", 'O')); }
    else { console.log("EMPATE!");}
}
main();

// node App