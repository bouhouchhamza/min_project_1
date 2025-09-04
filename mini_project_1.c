#include <stdio.h>
#include <stdlib.h>

int main()
{
   float N1 , N2 , N3 , N4 , N5 ;
  float moyen , total , min , max ;
  printf("veuiller entrer la 1 note:");
  scanf("%f",&N1);
  printf("veuiller entrer la 2 note:");
  scanf("%f",&N2);
  printf("veuiller entrer la 3 note:");
  scanf("%f",&N3);
  printf("veuiller entrer la 4 note:");
  scanf("%f",&N4);
  printf("veuiller entrer la 5 note:");
  scanf("%f",&N5);
  total= N1 + N2 + N3 + N4 + N5 ;
  moyen = (N1+N2+N3+N4+N5) / 5 ;
  printf("total de votre notes est : %2.f \n",total);
  max = N1;
  min = N1;
  if(N2>max) max=N2;
  if(N3>max) max=N3;
  if(N4>max) max=N4;
  if(N5>max) max=N5;

  if(min>N2) min=N2;
  if(min>N3) min=N3;
  if(min>N4) min=N4;
  if(min>N5) min=N5;

  printf("la note la plus basse est :%2.f \n",min);
  printf("la note la plus haute est :%2.f \n",max);


  if(moyen>=90){
      printf("votre mention est excellent \n  votre moyen est : %f \n",moyen);
  }
  else if(moyen>=80 && moyen<=89){
      printf("votre mention est très bien \n  votre moyen est : %f \n",moyen);
  }
  else if(moyen>=70 && moyen<=79){
      printf("votre mention est bien \n votre moyen est : %f \n",moyen);
  }
  else if(moyen>=60 && moyen<=69){
      printf("votre mention est Passable \n votre moyen est : %f \n",moyen);
  }
  else if(moyen<60){
      printf("votre mention est échec \n  votre moyen est : %f \n",moyen);
  }

   if(moyen>=50){
        printf("félicitation vous avez réussi");
   }
   else
      printf("malheureusement, vous ne l'avez pas réussi");

    return 0;
}
