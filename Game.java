public class Game {
    String[] layout = {
            "---|", "---", "|---",
            "---+", "---", "+---",
            "---|", "---", "|---"
        };

    Boolean[] booCases = {
        false, false, false,
        false, false, false,
        false, false, false
    };

    int vencer = 0;

    public void interfaceGrafica() {
        for (int i = 0; i < layout.length;i++) {
            System.out.printf("%s", layout[i]);

            if (i == 2 || i == 5 || i == 8) {
                System.out.printf("\n");
            }
        }
    }

    public void checkVictory() {
        if (
            (layout[0].contains("X") && layout[1].contains("X") && layout[2].contains("X")) ||
            (layout[3].contains("X") && layout[4].contains("X") && layout[5].contains("X")) ||
            (layout[6].contains("X") && layout[7].contains("X") && layout[8].contains("X")) ||

            (layout[0].contains("X") && layout[3].contains("X") && layout[2].contains("X")) ||
            (layout[3].contains("X") && layout[4].contains("X") && layout[5].contains("X")) ||
            (layout[6].contains("X") && layout[7].contains("X") && layout[8].contains("X")) ||

            (layout[0].contains("X") && layout[4].contains("X") && layout[8].contains("X")) ||
            (layout[2].contains("X") && layout[4].contains("X") && layout[6].contains("X")) 

        ) {
            vencer = 1;
        } else if (
            (layout[0].contains("O") && layout[1].contains("O") && layout[2].contains("O")) ||
            (layout[3].contains("O") && layout[4].contains("O") && layout[5].contains("O")) ||
            (layout[6].contains("O") && layout[7].contains("O") && layout[8].contains("O")) ||

            (layout[0].contains("O") && layout[3].contains("O") && layout[2].contains("O")) ||
            (layout[3].contains("O") && layout[4].contains("O") && layout[5].contains("O")) ||
            (layout[6].contains("O") && layout[7].contains("O") && layout[8].contains("O")) ||

            (layout[0].contains("O") && layout[4].contains("O") && layout[8].contains("O")) ||
            (layout[2].contains("O") && layout[4].contains("O") && layout[6].contains("O")) ) {
                vencer = 2;
            } else {
                vencer = 0;
            }
    }
}