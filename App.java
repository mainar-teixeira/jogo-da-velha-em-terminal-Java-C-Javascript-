import java.util.Scanner;

public class App{
    public static void main(String[] args)  throws Exception {
        Game game = new Game();
        // Vitoria vitoria = new vitoria(); 
        Scanner input = new Scanner(System.in);

        int turn = 1;

        

        while (true) {
            game.interfaceGrafica();

            System.out.printf("Digite a casa: ");
            int casa = input.nextInt();

            if (game.booCases[casa - 1] == false) {
                if (casa == 1 && game.booCases[casa - 1] == false) {
                    game.layout[casa - 1] = (turn % 2 != 0) ? "-X-|" : "-O-|";
                    game.booCases[casa - 1] = true;
                    turn += 1;
                    game.checkVictory();
            }  else if (casa == 2) {
                    game.layout[casa - 1] = (turn % 2 != 0) ? "-X-" : "-O-";
                    game.booCases[casa - 1] = true;
                    turn += 1;
                    game.checkVictory();
            }  else if (casa == 3) {
                    game.layout[casa - 1] = (turn % 2 != 0) ? "|-X-" : "|-O-";
                    game.booCases[casa - 1] = true;
                    turn += 1;
                    game.checkVictory();
            }  else if (casa == 4) {
                    game.layout[casa - 1] = (turn % 2 != 0) ? "-X-+" : "-O-+";
                    game.booCases[casa - 1] = true;
                    turn += 1;
                    game.checkVictory();
            }  else if (casa == 5) {
                    game.layout[casa - 1] = (turn % 2 != 0) ? "-X-" : "-O-";
                    game.booCases[casa - 1] = true;
                    turn += 1;
                    game.checkVictory();
            }  else if (casa == 6) {
                    game.layout[casa - 1] = (turn % 2 != 0) ? "+-X-" : "+-O-";
                    game.booCases[casa - 1] = true;
                    turn += 1;
                    game.checkVictory();
            }  else if (casa == 7) {
                    game.layout[casa - 1] = (turn % 2 != 0) ? "-X-|" : "-O-|";
                    game.booCases[casa - 1] = true;
                    turn += 1;
                    game.checkVictory();
            }  else if (casa == 8) {
                    game.layout[casa - 1] = (turn % 2 != 0) ? "-X-" : "-O-";
                    game.booCases[casa - 1] = true;
                    turn += 1;
                    game.checkVictory();
            } else if (casa == 9) {
                    game.layout[casa - 1] = (turn % 2 != 0) ? "|-X-" : "|-O-";
                    game.booCases[casa - 1] = true;
                    turn += 1;
                    game.checkVictory();
            } else {
                throw new Exception("Casa inválida!");
            }
            } else {
                System.out.println("Casa oculpada!");
            } 

            if (game.vencer == 1 || game.vencer == 2 || turn == 10) {
                game.interfaceGrafica();
                break;
            } else {
                continue;
            }
        }

        if (game.vencer == 1) {
            System.out.println("Jogador X venceu");
        } else if (game.vencer == 2) {
            System.out.println("Jogador O venceu");
        } else {
            System.out.println("EMPATE!");
        }

    }
}
