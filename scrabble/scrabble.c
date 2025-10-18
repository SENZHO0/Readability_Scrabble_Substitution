#include <cs50.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>

//Daftar points untuk setiap huruf dari a-z
int points[]={1,3,3,2,1,4,2,4,1,8,5,1,3,1,1,3,10,1,1,1,1,4,4,8,4,10};

//Fungsi untuk menghitung score setiap huruf
int compute_score(string word)
{
    int score = 0;
    for (int i = 0; i < strlen(word); i++)
    {
        char c = word[i];

        //Agar bekerja pada huruf besar
        if (c >= 'A' && c <= 'Z')
        {
            score += points[c - 'A'];
        }

        //Agar bekerja pada huruf kecil
        else if (c >= 'a' && c <= 'z')
        {
            score += points[c - 'a'];
        }
    }
    return score;
}

int main (void)
{
    //Dapat input dari kedua player
    string word1 = get_string("Player 1: ");
    string word2 = get_string("Player 2: ");

    //Penghitungan skor
    int score1 = compute_score(word1);
    int score2 = compute_score(word2);

    //Keputusan pemenang
    if (score1 > score2)
    {
        printf("Player 1 wins\n");
    }
    else if (score1 < score2)
    {
        printf("Player 2 wins\n");
    }
    else
    {
        printf("Tie\n");
    }
}
