    float c,f;  ///Question no 1

//     scanf("%f",&f);
 
//     c=5*(f-32)/9;

//     printf("The value in celsius is %f\n",c);// 

//     int d; ///Question no 2

//     scanf("%d",&d);
    
//     int y=d/365;
//     int w=d%365/7;
//     int k=(d%365)%7; //days

//     printf("Total %d years %d weeks %d days\n",y,w,k);

//     char ch; ///Question no 3

//     scanf(" %c",&ch); //a space is added before it so that it can read the character

//     ch=ch+1;

//     printf("the next character is %c",ch);

//     char ch1; ///Question no 4

//     scanf(" %c",&ch1);  //if it is uppercase 

//     if((ch1>=97&&ch1<=122)){
//         ch1=ch1-32;
//         printf("%c",ch1);

//     }

//     else{
//         printf("%c\n",ch1);
//     }

//     char ch2; ///Question no 6

//     scanf("%c",&ch2);

//     printf("%d\n",ch2); 

//     float p,q,r; //Question no 7

//     scanf("%f %f %f",&p,&q,&r); 

//     printf("average is %f",(p+q+r)/3);

//     int a; ///Conditionals Quation 01

//     scanf("%d",&a); //if-else

//     if(a%2==0)printf("even");
//     else printf("odd");

//     switch(a%2){ //switch statement

//         case 0:
//         printf("even");
//         break;

//         case 1:
//         printf("odd");
//         break;
//     }

//     char ch3; ///Conditionals Question 2

//     scanf("%c",&ch3); 

//     if('a'<=ch3&&ch3<='z')printf("lowercase"); //if else statement
//     else if('A'<=ch3&&ch3<='Z')printf("uppercase");
//     else printf("Not an alphabet");

//     switch('a'<=ch3&&ch3<='z') {//assumed that only alphabets are used for using switch statement

//         case 1: printf("lowercase");
//                 break;
//         case 0:printf("uppercase");
//                 break;

//     }

//     char ch1; ///Conditionals Question 3

//     scanf("%c",&ch1);

// //    if(ch1>='A'&&ch1<='Z'){ch1=ch1+32;} if this statement is included the uppercase statements may be omitted

//     if(ch1=='a'||ch1=='e'||ch1=='i'||ch1=='o'||ch1=='u'||
//         ch1=='A'||ch1=='E'||ch1=='I'||ch1=='O'||ch1=='U')
//         printf("vowel");

//     else printf("consonant");

//     //switch statement

//     switch (ch1) {
//         case 'a':
//         case 'e':
//         case 'i':
//         case 'o':
//         case 'u':
//         case 'A':
//         case 'E':
//         case 'I':
//         case 'O':
//         case 'U': printf("vowel"); break;
//         default : printf("consonant"); }


//     int x,y; ///Conditionals Question 4
//     scanf("%d %d",&x,&y);

//     switch(x%y){
//         case 0: printf("x is divisible by y"); break;
//         default: printf("x is not divisible by y");
//     }