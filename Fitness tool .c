#include<stdio.h>
#include<math.h>
void logo();
void bmi();
void fat();
void lbm();
void ibw();
void workouts();
void tt();
void diet();
void shop();
int main ()
{
    char na[50];
    int exp,ag,choice,restart;
    logo();
    printf("\n\n welcome to the fitness buddy\n\n");
    printf("please login:\n");
printf("Please enter your name :");
scanf("%s", na); 
printf("Please enter your age : ");
scanf("%d", &ag);
printf("Please select your lifetime experience :\n");
printf("Please enter 1 if you're a Begginer i.e if you're starting workout now and have no prior experience of proffesional gym life\n");
printf("Please enter 2 if you're an Intermediate i.e if you're a person who knows basics of workout and gym and have a specifc goal in mind to achieve through this subscription\n");
printf("Please enter 3 if you're a PRO i.e are an avid gym brat and a Professional workout specialist \n");
printf("Please enter 4 if youre an ATHLETE i.e if you're an athlete  by profession or have a body which is similar to one \n ");
scanf("%d", &exp);
do
{
    printf("What do you want me do \n");
printf("If you want me to help you know about yourself please enter 1 \n");
printf("If you want me to help with your Workout please enter 2 \n");
printf("If you want me to help you set up a gym time table based on your experience level please enter 3 \n");
printf("If you want me to help with your diet please enter 4 \n");
printf("if you want me to help with your shopping please enter 5 \n");
scanf("%d", &choice);
switch(choice)
{
    case 1:
    int body_choice;
    printf("Welcome to the Know Your Body Measurements Calculator \n");
printf("Please enter 1 if you want to calculate your BODY MASS INDEX \n");
printf("Please enter 2 if you want to calculate your Body's Fat % \n");
printf("Please enter 3 if you want to calculate your Inclusion Body Mytosis\n");
printf("Please enter 4 if you want to calculate your Ideal Body Weight \n");
scanf("%d", &body_choice);
if (body_choice==1) bmi();
else if (body_choice==2) fat();
else if (body_choice==3) lbm();
else if (body_choice==4) ibw();
break;
case 2:
workouts(exp);
break;
case 3:
tt(exp);
break;
case 4:
diet();
case 5:
shop();
break;
default :
printf("invalid input ");
}
printf("enter 1 to use the tool again and 2 for exiting the tool \n");
scanf("%d", &restart);
}while(restart ==1);
printf("Hope you had a good time using our tool \n Please give us your valuable feedbacks\n How much would you rate our tool on the scale of 1-10: ");
int fb1;
scanf("%d", &fb1);
int fb;
printf("\nIf you are facing any problems with our tool, please mention it below \n");
scanf("%s", &fb);
return 0;
}
void logo()
{
    printf("                  ....                           \n");
printf("                ........                         \n");
printf("              ............                       \n");
printf("            ................                     \n");
printf("        ........................                 \n");
printf("   ..................................            \n");
printf("  ....................................           \n");
printf("........................................         \n");
printf("        ...         ..         ...               \n");
printf("       ....        ....        ....              \n");
printf("      .....       ......       .....             \n");
printf("      ......     ........     ......             \n");
printf("      ..............................             \n");
printf("       ............................              \n");
printf("        ..........................               \n");
printf("         ........................                \n");
printf(" .........     ..........       .........        \n");
printf(".........           .           ..........       \n");
printf(" .........          .          ..........        \n");
printf("  .........     ........     ..........          \n");
printf("   ................  .................           \n");
printf("    .................................            \n");
printf("     ..............  ...............             \n");
printf("      .............................              \n");
printf("       ............  .............               \n");
}
void bmi(){
    float w,h,bmi;
    printf("Enter your body weight in Kg \n");
scanf("%f", &w);
printf("enter your height in Cm \n");
scanf("%f", &h);
h=h/100;
bmi=w/(h*h);
if (bmi<18.5)
{
printf("Your BMI is %f \n", bmi);
printf("Considering your BMI you seem to have lack of a proper nutritious diet \n");
}
else if(bmi<=24.9 && bmi>=18.5)
{
printf("Your BMI is %f \n", bmi);
printf("Considering your BMI you might be in perfect shape\n ");
}
else if (bmi<=29.9 && bmi>24.9)
{
printf("Your BMI is %f \n", bmi);
printf("Considering your BMI you might be overweight for your height category \n");
}
else if(bmi<=34.9 && bmi>29.9)
{
printf("Your BMI is %f \n", bmi);
printf("Considering your BMI you might be having class 1 obesity \n");
}
else if (bmi<=39.9 && bmi>34.9)
{
printf("Your BMI is %f \n", bmi);
printf("Considering your BMI you might be having class 2 obesity \n");
}
else
{
printf("Your BMI is %f \n", bmi);
printf("Considering your BMI you might be having class 2 obesity\n ");
}
}
void fat(int age) {
    float w, h, bmi, f;
    int g;

    printf("Enter your body weight in Kg: ");
    scanf("%f", &w);
    printf("Enter your height in Cm: ");
    scanf("%f", &h);

    // Calculate BMI
    h = h ;
    bmi = w / (h * h);

    printf("Enter 1 if you are a male\n");
    printf("Enter 2 if you are a female\n");
    scanf("%d", &g);

    switch(g) {
        case 1: // Male logic
            if (age <= 18) {
                f = (1.51 * bmi) - (0.70 * age) - 2.2;
            } else {
                f = (1.20 * bmi) + (0.23 * age) - 16.2;
            }
            printf("Your approximate body fat percentage is %.2f%%\n", f);
            break;

        case 2: // Female logic
            if (age <= 18) {
                f = (1.51 * bmi) - (0.70 * age) + 1.4;
            } else {
                f = (1.20 * bmi) + (0.23 * age) - 5.4;
            }
            printf("Your approximate body fat percentage is %.2f%%\n", f);
            break;

        default:
            printf("Invalid input for gender.\n");
    }
}
void lbm(int age){
    float w,h,bmi,f,ibw;
    int g;
    printf("Enter your body weight in Kg \n");
scanf("%f", &w);
printf("enter your height in Cm \n");
scanf("%f", &h);
h=h;
bmi=w/(h*h);
printf("Enter 1 if you are a male \n");
printf("enter 2 if you are a female \n");
scanf("%d", &g);
switch(g)
{
case 1:

if(age<=18)
{
f=(1.51*bmi)-(0.70*age)-2.2;
ibw=w-(w*f/100);
printf("your Lean body mass is %f \n", ibw);
}
else if (age>=19)
{
f=(1.20*bmi)+(0.23*age)-16.2;
ibw=w-(w*f/100);
printf("your Lean body mass is %f \n", ibw);
}
break;
case 2:
if(age<=18)
{
f=(1.51*bmi)-(0.70*age)+1.4;
ibw=w-(w*f/100);
printf("your Lean body mass is %f \n", ibw);
}
else if(age>18)
{
f=(1.20*bmi)+(0.23*age)-5.4;
ibw=w-(w*f/100);
printf("your Lean body mass is %f \n", ibw);
}
}
}
void ibw()
{
    float h,ibw;
    int g;
    printf("enter your height in cm \n");
scanf("%f", &h);
h=h*0.393701;
printf("enter 1 if you are a male \n");
printf("enter 2 if you are a female \n");
scanf("%d", &g);
switch(g)
{
case 1:
ibw=50+2.3*(h-60);
printf("Your ideal body weight is = %f \n",  ibw);
break;
case 2:
ibw= 45.5+2.3*(h-60);
printf("Your ideal body weight is = %f \n",  ibw);
}
}    
void workouts(int exp){
    int q;
    printf("What are yoy training for today ???\n");
printf("1  .cardio\n");
printf("2  .biceps\n");
printf("3  .chest \n");
printf("4  .shoulders \n");
printf("5  .back\n");
printf("6  .triceps \n");
printf("7  .adbs\n");
printf("8  .legs\n");
printf("\nplease select the appropriate choise\n");
scanf("%d", &q);
if(exp==1)
{
switch (q)
{
case 1:
printf("Please follow the below exersises and follow the time mentioned for each exerrsises\n");
printf("Thread mill walking ---- 15min between 4-8kmph speed\n Cycling ----15 min at min resistance \n elleptical ----10 min at min resistance\n");
break;
case 2:
printf("Here is the workouts you need to do for your biceps as a begineer\n\n");
printf("1. Dumbbell Bicep Curls\n");
printf("   - 3 sets x 10-12 reps\n");
printf("   - Keep your back straight and squeeze at the top.\n\n");

printf("2. Hammer Curls\n");
printf("   - 3 sets x 10-12 reps\n");
printf("   - Hold dumbbells like a hammer; great for forearms.\n\n");

printf("3. Concentration Curls\n");
printf("   - 3 sets x 10 reps (each arm)\n");
printf("   - Sit down, elbow on thigh, curl slowly.\n\n");

printf("4. Alternating Cross-Body Curls\n");
printf("   - 2 sets x 12 reps (each arm)\n");
printf("   - Curl the dumbbell toward the opposite shoulder.\n\n");

printf("5. Isometric Hold (Finisher)\n");
printf("   - 1 set x 20-30 seconds\n");
printf("   - Hold the dumbbells halfway (mid-curl) position.\n\n");

printf("Workout Frequency: Do this routine twice a week.\n");
printf("Rest: At least 48 hours between sessions.\n\n");
break;
case 3:
printf("Here are the workouts u need to perform for your chests\n\n");
printf("1. Push-Ups\n");
printf("   - 3 sets x 10-12 reps\n");
printf("   - Keep your body straight and go full range.\n\n");

printf("2. Dumbbell Bench Press\n");
printf("   - 3 sets x 10-12 reps\n");
printf("   - Lower the dumbbells slowly and push up with control.\n\n");

printf("3. Incline Dumbbell Press\n");
printf("   - 3 sets x 10 reps\n");
printf("   - Targets the upper chest for fuller shape.\n\n");

printf("4. Dumbbell Flyes\n");
printf("   - 2 sets x 12 reps\n");
printf("   - Keep a slight bend in the elbows; stretch wide.\n\n");

printf("5. Chest Dips (or Bench Dips if no dip bar)\n");
printf("   - 2 sets x 8-10 reps\n");
printf("   - Lean slightly forward to engage chest.\n\n");

printf("Workout Frequency: Perform this routine 1-2 times per week.\n");
printf("Rest: At least 48 hours before repeating chest workout.\n\n");
break;
case 4:
printf("Here are the shoulder workouts you would need to perform as a begineer\n\n");
printf("1. Dumbbell Shoulder Press\n");
printf("   - 3 sets x 10-12 reps\n");
printf("   - Keep your back straight and press upward smoothly.\n\n");

printf("2. Side Lateral Raises\n");
printf("   - 3 sets x 12 reps\n");
printf("   - Raise dumbbells to shoulder height; do not swing.\n\n");

printf("3. Front Raises\n");
printf("   - 3 sets x 10 reps\n");
printf("   - Lift one dumbbell at a time to the front.\n\n");

printf("4. Bent-Over Rear Delt Raises\n");
printf("   - 2 sets x 12 reps\n");
printf("   - Bend slightly and lift dumbbells outward for rear delts.\n\n");

printf("5. Shrugs\n");
printf("   - 3 sets x 12-15 reps\n");
printf("   - Lift shoulders straight up; squeeze traps at the top.\n\n");
break;
case 5:
printf("Here are the begineer workouts you would need to do to build your back \n\n");
printf("1. Lat Pulldown (or Assisted Pull-Ups)\n");
printf("   - 3 sets x 10-12 reps\n");
printf("   - Pull the bar to your upper chest; squeeze lats.\n\n");

printf("2. Seated Cable Rows (or Resistance Band Rows)\n");
printf("   - 3 sets x 10-12 reps\n");
printf("   - Keep your back straight and pull to your stomach.\n\n");

printf("3. Dumbbell One-Arm Row\n");
printf("   - 3 sets x 10 reps (each arm)\n");
printf("   - Pull the dumbbell toward your hip, not shoulder.\n\n");

printf("4. Face Pulls\n");
printf("   - 2 sets x 12-15 reps\n");
printf("   - Great for rear delts and upper back posture.\n\n");

printf("5. Hyperextensions (Back Extensions)\n");
printf("   - 2 sets x 12 reps\n");
printf("   - Strengthens lower back; keep slow controlled motion.\n\n");
break;
case 6:
printf("Here are the begineer triceps workouts you would need to perform\n\n");
printf("Tricep Pushdowns (Cable or Resistance Band)\n");
printf("   - 3 sets x 10-12 reps\n");
printf("   - Keep elbows close to your body; push fully down.\n\n");

printf("2. Overhead Dumbbell Extension\n");
printf("   - 3 sets x 10-12 reps\n");
printf("   - Lift the dumbbell overhead and lower it behind your head.\n\n");

printf("3. Tricep Dips (Bench Dips for Beginners)\n");
printf("   - 3 sets x 8-10 reps\n");
printf("   - Keep your back close to the bench and go slow.\n\n");

printf("4. Close-Grip Push-Ups\n");
printf("   - 2 sets x 12 reps\n");
printf("   - Hands close together to target triceps.\n\n");

printf("5. Kickbacks\n");
printf("   - 2 sets x 12 reps (each arm)\n");
printf("   - Extend your arm straight back; squeeze the tricep.\n\n");
break;
case 7:
printf("Here are the abs workout for you\n\n");
printf("1. Crunches\n");
printf("   - 3 sets x 12-15 reps\n");
printf("   - Lift your shoulders off the ground and squeeze your abs.\n\n");

printf("2. Leg Raises\n");
printf("   - 3 sets x 10-12 reps\n");
printf("   - Keep legs straight; lift slowly to engage lower abs.\n\n");

printf("3. Plank\n");
printf("   - 3 sets x 20-30 seconds\n");
printf("   - Keep your body in a straight line; tighten your core.\n\n");

printf("4. Bicycle Crunches\n");
printf("   - 2 sets x 12 reps (each side)\n");
printf("   - Twist your torso to work the obliques.\n\n");

printf("5. Mountain Climbers\n");
printf("   - 2 sets x 20-25 seconds\n");
printf("   - Keep a steady pace and maintain core tension.\n\n");
break;
case 8:
printf("Here are the basic leg workouts for you \n\n");
printf("1. Bodyweight Squats\n");
printf("   - 3 sets x 12-15 reps\n");
printf("   - Keep back straight and push through your heels.\n\n");

printf("2. Lunges\n");
printf("   - 3 sets x 10 reps (each leg)\n");
printf("   - Step forward and lower until both knees bend at 90 degrees.\n\n");

printf("3. Leg Press (or Wall Sit if no machine)\n");
printf("   - 3 sets x 10-12 reps\n");
printf("   - Use controlled motion; avoid locking your knees.\n\n");

printf("4. Hamstring Curls (Machine or Resistance Band)\n");
printf("   - 2 sets x 12 reps\n");
printf("   - Squeeze at the top for better hamstring engagement.\n\n");

printf("5. Calf Raises\n");
printf("   - 3 sets x 15-20 reps\n");
printf("   - Rise on your toes slowly and control the movement.\n\n");
break;

}
}
else if (exp==2)
{
switch (q)
{
case 1:
printf("===== INTERMEDIATE CARDIO WORKOUT =====\n");
printf("Treadmill Jogging ---- 20 min between 7–10 kmph\n");
printf("Cycling ---- 20 min at medium resistance\n");
printf("Elliptical ---- 15 min at medium resistance\n");
printf("Rowing Machine ---- 10 min steady pace\n");
break;

case 2:
printf("===== INTERMEDIATE BICEPS WORKOUT =====\n");
printf("1. Barbell Curls - 4 sets x 8–10 reps\n");
printf("2. Alternating Dumbbell Curls - 3 sets x 10 reps\n");
printf("3. Preacher Curls - 3 sets x 10 reps\n");
printf("4. Hammer Curls - 3 sets x 12 reps\n");
printf("5. Cable Curls - 3 sets x 12 reps\n");
break;

case 3:
printf("===== INTERMEDIATE CHEST WORKOUT =====\n");
printf("1. Barbell Bench Press - 4 sets x 8–10 reps\n");
printf("2. Incline Dumbbell Press - 3 sets x 10 reps\n");
printf("3. Weighted Push-Ups - 3 sets x 12 reps\n");
printf("4. Cable Flyes - 3 sets x 12 reps\n");
printf("5. Chest Dips - 3 sets x 10 reps\n");
break;

case 4:
printf("===== INTERMEDIATE SHOULDER WORKOUT =====\n");
printf("1. Barbell Overhead Press - 4 sets x 8 reps\n");
printf("2. Dumbbell Lateral Raise - 3 sets x 12 reps\n");
printf("3. Arnold Press - 3 sets x 10 reps\n");
printf("4. Rear Delt Cable Flyes - 3 sets x 12 reps\n");
printf("5. Heavy Shrugs - 4 sets x 12 reps\n");
break;

case 5:
printf("===== INTERMEDIATE BACK WORKOUT =====\n");
printf("1. Pull-Ups - 4 sets x 8 reps\n");
printf("2. Bent Over Barbell Rows - 4 sets x 8–10 reps\n");
printf("3. Lat Pulldowns - 3 sets x 10 reps\n");
printf("4. T-Bar Row - 3 sets x 10 reps\n");
printf("5. Hyperextensions - 3 sets x 12 reps\n");
break;

case 6:
printf("===== INTERMEDIATE TRICEPS WORKOUT =====\n");
printf("1. Close-Grip Bench Press - 4 sets x 8 reps\n");
printf("2. Skull Crushers - 3 sets x 10 reps\n");
printf("3. Rope Pushdowns - 3 sets x 12 reps\n");
printf("4. Overhead Cable Extension - 3 sets x 12 reps\n");
printf("5. Weighted Dips - 3 sets x 8 reps\n");
break;

case 7:
printf("===== INTERMEDIATE ABS WORKOUT =====\n");
printf("1. Weighted Crunches - 3 sets x 15 reps\n");
printf("2. Hanging Leg Raises - 3 sets x 12 reps\n");
printf("3. Russian Twists (Weighted) - 3 sets x 20 reps\n");
printf("4. Plank - 3 sets x 45–60 seconds\n");
printf("5. Flutter Kicks - 3 sets x 30 seconds\n");
break;

case 8:
printf("===== INTERMEDIATE LEG WORKOUT =====\n");
printf("1. Barbell Squats - 4 sets x 8 reps\n");
printf("2. Walking Lunges - 3 sets x 12 steps each leg\n");
printf("3. Leg Press - 4 sets x 10 reps\n");
printf("4. Romanian Deadlift - 3 sets x 10 reps\n");
printf("5. Standing Calf Raises - 4 sets x 15 reps\n");
break;

}

}
else if (exp==3)
{
switch (q)
{
case 1:
printf("===== ADVANCED CARDIO WORKOUT =====\n");
printf("HIIT (High-Intensity Interval Training) on Treadmill - 20 min (30s sprint/60s walk)\n");
printf("Cycling (High Resistance) - 25 min\n");
printf("Burpees or Box Jumps - 5 sets x 15 reps\n");
printf("Jump Rope - 10 min\n");
break;
case 2:
printf("===== ADVANCED BICEPS WORKOUT =====\n");
printf("1. Standing Barbell Curl (Heavy) - 4 sets x 6-8 reps\n");
printf("2. Alternating Dumbbell Curl (Standing) - 3 sets x 10 reps\n");
printf("3. Preacher Curl (EZ-Bar) - 3 sets x 10-12 reps\n");
printf("4. Incline Dumbbell Curls - 3 sets x 12 reps\n");
printf("5. Cable High-Pulley Curls - 3 sets x 15 reps\n");
printf("6. Finisher: 21s Curl Method - 1 set\n");
break;
case 3:
printf("===== ADVANCED CHEST WORKOUT =====\n");
printf("1. Barbell Bench Press (Heavy) - 5 sets x 5 reps\n");
printf("2. Incline Barbell Press - 4 sets x 6–8 reps\n");
printf("3. Weighted Dips - 4 sets x 8 reps\n");
printf("4. Dumbbell Flyes (Slow Stretch) - 4 sets x 12 reps\n");
printf("5. Cable Crossovers - 3 sets x 15 reps\n");
printf("6. Push-Up Burnout - 1 set to failure\n");
break;
case 4:
printf("===== ADVANCED SHOULDER WORKOUT =====\n");
printf("1. Military Press (Barbell) - 5 sets x 5 reps\n");
printf("2. Dumbbell Arnold Press - 4 sets x 8 reps\n");
printf("3. Lateral Raise Dropset - 4 sets (12 + 10 + 8 reps)\n");
printf("4. Rear Delt Machine Fly - 4 sets x 12 reps\n");
printf("5. Barbell Shrugs (Heavy) - 5 sets x 10 reps\n");
break;
case 5:
printf("===== ADVANCED BACK WORKOUT =====\n");
printf("1. Deadlifts - 5 sets x 5 reps\n");
printf("2. Weighted Pull-Ups - 4 sets x 6 reps\n");
printf("3. Bent-Over Barbell Row - 4 sets x 8 reps\n");
printf("4. Straight-Arm Pulldowns (Cable) - 3 sets x 15 reps\n");
printf("5. T-Bar Row (Heavy) - 4 sets x 8 reps\n");
printf("6. Hyperextension (Weighted) - 3 sets x 15 reps\n");
break;
case 6:
printf("===== ADVANCED TRICEPS WORKOUT =====\n");
printf("1. Close-Grip Bench Press (Heavy) - 4 sets x 6 reps\n");
printf("2. Skull Crushers (EZ Bar) - 4 sets x 10 reps\n");
printf("3. Weighted Bench Dips - 3 sets x 12 reps\n");
printf("4. Rope Pushdowns Dropset - 3 rounds\n");
printf("5. Tricep Kickbacks - 3 sets x 12 reps\n");
break;
case 7:
printf("===== ADVANCED ABS WORKOUT =====\n");
printf("1. Ab Rollouts - 3 sets x 15 reps\n");
printf("2. Hanging Leg Raises (Weighted) - 3 sets x 15 reps\n");
printf("3. Cable Crunches - 4 sets x 20 reps\n");
printf("4. Decline Bench Crunches - 3 sets x 20 reps\n");
printf("5. Bicycle Crunch (Slow/Controlled) - 3 sets x 20 reps per side\n");
break;
case 8:
printf("===== ADVANCED LEG WORKOUT =====\n");
printf("1. Barbell Back Squats - 5 sets x 5 reps\n");
printf("2. Romanian Deadlift - 4 sets x 8 reps\n");
printf("3. Leg Press (Heavy) - 4 sets x 10 reps\n");
printf("4. Walking Lunges (Weighted) - 3 sets x 12 steps each leg\n");
printf("5. Leg Extensions Dropset - 3 rounds\n");
printf("6. Standing Calf Raises - 4 sets x 20 reps\n");
break;

}
}
else if(exp==4)
{
switch (q)
{
case 1:
printf("===== ATHLETE CARDIO WORKOUT =====\n");
printf("Sprint Intervals (Track/Treadmill) - 30 min (Max effort 100m, rest 60s)\n");
printf("Plyometrics (Box Jumps, Burpees, Jump Squats) - 5 sets x 10 reps each\n");
printf("Battle Ropes - 5 sets x 30 seconds work / 15 seconds rest\n");
printf("Sled Push/Pull - 10 min\n");
break;
case 2:
printf("===== ATHLETE BICEPS WORKOUT =====\n");
printf("1. Dumbbell Bicep Curl (Explosive) - 4 sets x 8 reps\n");
printf("2. Zottman Curl - 3 sets x 12 reps\n");
printf("3. Cable Curls (Super Set) - 3 sets x 15 reps\n");
printf("4. Preacher Hammer Curl - 3 sets x 10 reps\n");
printf("5. Finish with Farmer's Walk (Grip Strength) - 3 sets x 60 seconds\n");
break;
case 3:
printf("===== ATHLETE CHEST WORKOUT =====\n");
printf("1. Plyometric Push-Ups (Explosive) - 4 sets x 10 reps\n");
printf("2. Dumbbell Bench Press (Heavy) - 4 sets x 6-8 reps\n");
printf("3. Cable Flyes (from low pulley for upward force) - 3 sets x 12 reps\n");
printf("4. Weighted Dips - 3 sets x 10 reps\n");
printf("5. Medicine Ball Throws - 4 sets x 10 reps\n");
break;
case 4:
printf("===== ATHLETE SHOULDER WORKOUT =====\n");
printf("1. Overhead Press (Barbell/Dumbbell) - 4 sets x 6 reps\n");
printf("2. Dumbbell Front Raise to Lateral Raise Combo - 4 sets x 12 reps\n");
printf("3. Band Pull-Aparts (Rotator Cuff focus) - 3 sets x 20 reps\n");
printf("4. Face Pulls - 3 sets x 15 reps\n");
printf("5. Handstand Holds or Pike Push-Ups - 3 sets x max hold/reps\n");
break;
case 5:
printf("===== ATHLETE BACK WORKOUT =====\n");
printf("1. Power Cleans or Snatch Grip Deadlift - 4 sets x 5 reps\n");
printf("2. Weighted Pull-Ups (Explosive) - 4 sets x 5-8 reps\n");
printf("3. Pendlay Rows - 4 sets x 8 reps\n");
printf("4. Single-Arm Dumbbell Row (Heavy) - 3 sets x 8 reps each arm\n");
printf("5. Reverse Hyperextension - 3 sets x 15 reps\n");
break;
case 6:
printf("===== ATHLETE TRICEPS WORKOUT =====\n");
printf("1. Tricep Pushdowns (Explosive) - 4 sets x 10 reps\n");
printf("2. Dumbbell Overhead Extension (Standing) - 3 sets x 12 reps\n");
printf("3. Close-Grip Bench Press - 3 sets x 8 reps\n");
printf("4. Floor Press with Band Resistance - 3 sets x 10 reps\n");
printf("5. Plyo Box Dips - 3 sets x 15 reps\n");
break;
case 7:
printf("===== ATHLETE ABS WORKOUT =====\n");
printf("1. Toes-to-Bar - 4 sets x 12 reps\n");
printf("2. Cable Woodchoppers (High-to-Low) - 4 sets x 10 reps per side\n");
printf("3. L-Sits or V-Ups - 3 sets x max hold/reps\n");
printf("4. Weighted Plank - 3 sets x 60 seconds\n");
printf("5. Dragon Flags (Advanced Core) - 3 sets x max reps\n");
break;
case 8:
printf("===== ATHLETE LEG WORKOUT =====\n");
printf("1. Back Squats (Max Effort) - 5 sets x 3 reps\n");
printf("2. Box Jumps or Depth Jumps - 4 sets x 8 reps\n");
printf("3. Walking Lunges (Heavy) - 3 sets x 10 steps each leg\n");
printf("4. Glute Ham Raise / Nordic Curl - 3 sets x 8 reps\n");
printf("5. Calf Raises (Explosive) - 4 sets x 15 reps\n");
break;
}
}
}
void tt()
{
    float d;
    printf("welcome\n Ill help you setting up your personalised gym time table\n");
printf("Please give the below details which will help me in setting up your time table\n");
printf("how many days in a week are you willing to workout(min 4 days)\n");
scanf("%f", &d);
if (d==4 ) {
printf("DAY 1 – UPPER BODY (PUSH FOCUS)\n");
printf("Chest + Shoulders + Triceps\n\n");
printf("1. Bench Press – 4 sets x 6-8 reps\n");
printf("2. Incline Dumbbell Press – 3 sets x 8-10 reps\n");
printf("3. Shoulder Press – 3 sets x 8 reps\n");
printf("4. Lateral Raises – 3 sets x 12-15 reps\n");
printf("5. Tricep Rope Pushdown – 3 sets x 10-12 reps\n");
printf("6. Overhead Dumbbell Extension – 2 sets x 10 reps\n\n\n");
printf("DAY 2 – LOWER BODY (QUADS + CALVES + ABS)\n");
printf("Frontside Leg + Core Day\n\n");
printf("1. Barbell Squats – 4 sets x 8-10 reps\n");
printf("2. Leg Press – 3 sets x 10-12 reps\n");
printf("3. Leg Extension – 3 sets x 12 reps\n");
printf("4. Standing Calf Raises – 3 sets x 15-20 reps\n");
printf("5. Hanging Leg Raises – 3 sets x 12 reps\n");
printf("6. Plank – 3 sets x 45 seconds\n\n\n");
printf("DAY 3 – UPPER BODY (PULL FOCUS)\n");
printf("Back + Biceps + Rear Delts\n\n");
printf("1. Deadlifts / Heavy Dumbbell Rows – 4 sets x 6-8 reps\n");
printf("2. Lat Pulldown – 3 sets x 10 reps\n");
printf("3. Seated Cable Row – 3 sets x 10-12 reps\n");
printf("4. Rear Delt Fly / Face Pulls – 3 sets x 12-15 reps\n");
printf("5. Dumbbell Bicep Curls – 3 sets x 12 reps\n");
printf("6. Hammer Curls – 3 sets x 12 reps\n");
printf("7. Shrugs – 2 sets x 15 reps\n\n\n");
printf("DAY 4 – LOWER BODY (HAMSTRINGS + GLUTES + ABS)\n");
printf("Backside Leg + Core Day\n\n");
printf("1. Deadlifts / Romanian Deadlift – 4 sets x 6-8 reps\n");
printf("2. Hamstring Curl – 3 sets x 12 reps\n");
printf("3. Glute Bridges / Hip Thrust – 3 sets x 10-12 reps\n");
printf("4. Step-Ups / Bulgarian Split Squats – 3 sets x 10 reps (each leg)\n");
printf("5. Seated Calf Raises – 3 sets x 15-20 reps\n");
printf("6. Hanging Leg Raises – 3 sets x 12 reps\n");
printf("7. Russian Twists – 2 sets x 20 seconds\n");
} else if(d==5 ) {
printf("DAY 1 – CHEST + TRICEPS\n\n");
printf("1. Bench Press – 4 sets x 6-8 reps\n");
printf("2. Incline Dumbbell Press – 3 sets x 8-10 reps\n");
printf("3. Chest Fly / Cable Fly – 3 sets x 12 reps\n");
printf("4. Push-Ups – 2 sets x max\n");
printf("5. Tricep Rope Pushdown – 3 sets x 10-12 reps\n");
printf("6. Overhead Dumbbell Extension – 3 sets x 10 reps\n\n\n");
printf("DAY 2 – BACK + BICEPS\n\n");
printf("1. Deadlifts / Heavy Dumbbell Rows – 4 sets x 6-8 reps\n");
printf("2. Lat Pulldown – 3 sets x 10 reps\n");
printf("3. T-Bar Row / Seated Cable Row – 3 sets x 10-12 reps\n");
printf("4. Rear Delt Fly / Face Pulls – 3 sets x 12 reps\n");
printf("5. Dumbbell Bicep Curls – 3 sets x 12 reps\n");
printf("6. Hammer Curls – 3 sets x 12 reps\n\n\n");
printf("DAY 3 – LEGS (QUADS + CALVES + ABS)\n\n");
printf("1. Barbell Squats – 4 sets x 8 reps\n");
printf("2. Leg Press – 3 sets x 10 reps\n");
printf("3. Lunges – 3 sets x 12 reps (each leg)\n");
printf("4. Leg Extension – 3 sets x 12-15 reps\n");
printf("5. Standing Calf Raises – 3 sets x 15-20 reps\n\n\n");
printf("DAY 4 – SHOULDERS + TRAPS + ARMS\n\n");
printf("1. Shoulder Press – 4 sets x 8 reps\n");
printf("2. Lateral Raises (Side & Front) – 3 sets x 12-15 reps\n");
printf("3. Shrugs – 3 sets x 15 reps\n");
printf("4. EZ Bar Curls – 3 sets x 10 reps\n");
printf("5. Skull Crushers – 3 sets x 10 reps\n");
printf("6. Cable Curls (Finisher) – 2 sets x 15 reps\n\n\n");
printf("DAY 5 – LEGS (HAMSTRINGS + GLUTES + ABS)\n\n");
printf("1. Romanian Deadlift – 4 sets x 6-8 reps\n");
printf("2. Hamstring Curl – 3 sets x 12 reps\n");
printf("3. Hip Thrust / Glute Bridge – 3 sets x 10-12 reps\n");
printf("4. Bulgarian Split Squats – 3 sets x 10 reps (each leg)\n");
printf("5. Seated Calf Raises – 3 sets x 15-20 reps\n");
printf("6. Hanging Leg Raises – 3 sets x 12 reps\n");
printf("7. Plank – 3 sets x 45 seconds\n");
} else if (d==6) {
printf("DAY 1 – PUSH (Chest + Shoulders + Triceps)\n\n");
printf("1. Bench Press – 4 sets x 6-8 reps\n");
printf("2. Incline Dumbbell Press – 3 sets x 8-10 reps\n");
printf("3. Shoulder Press – 3 sets x 8 reps\n");
printf("4. Lateral Raises – 3 sets x 12-15 reps\n");
printf("5. Tricep Rope Pushdown – 3 sets x 10-12 reps\n");
printf("6. Overhead Dumbbell Extension – 3 sets x 10 reps\n\n\n");
printf("DAY 2 – PULL (Back + Biceps)\n\n");
printf("1. Deadlifts / Heavy Dumbbell Rows – 4 sets x 6-8 reps\n");
printf("2. Lat Pulldown – 3 sets x 10 reps\n");
printf("3. Seated Cable Row – 3 sets x 10-12 reps\n");
printf("4. Rear Delt Fly / Face Pulls – 3 sets x 12 reps\n");
printf("5. Dumbbell Bicep Curls – 3 sets x 12 reps\n");
printf("6. Hammer Curls – 3 sets x 12 reps\n\n\n");
printf("DAY 3 – LEGS (Quads + Calves + Abs)\n\n");
printf("1. Barbell Squats – 4 sets x 8 reps\n");
printf("2. Leg Press – 3 sets x 10 reps\n");
printf("3. Lunges – 3 sets x 12 reps (each leg)\n");
printf("4. Leg Extension – 3 sets x 12-15 reps\n");
printf("5. Standing Calf Raises – 3 sets x 15-20 reps\n\n\n");
printf("DAY 4 – PUSH (Variation)\n\n");
printf("1. Dumbbell Bench Press – 4 sets x 8 reps\n");
printf("2. Incline Cable Fly – 3 sets x 12 reps\n");
printf("3. Arnold Press – 3 sets x 8-10 reps\n");
printf("4. Upright Row – 3 sets x 10 reps\n");
printf("5. Skull Crushers – 3 sets x 10-12 reps\n");
printf("6. Close-Grip Push-Ups – 2 sets x max reps\n\n\n");
printf("DAY 5 – PULL (Variation)\n\n");
printf("1. Deadlifts – 4 sets x 5 reps\n");
printf("2. Wide-Grip Lat Pulldown – 3 sets x 10 reps\n");
printf("3. Chest-Supported Row – 3 sets x 8 reps\n");
printf("4. Rear Delt Fly – 3 sets x 12 reps\n");
printf("5. EZ Bar Curls – 3 sets x 12 reps\n");
printf("6. Concentration Curls – 2 sets x 10 reps (each arm)\n\n\n");
printf("DAY 6 – LEGS (Hamstrings + Glutes + Abs)\n\n");
printf("1. Romanian Deadlift – 4 sets x 6-8 reps\n");
printf("2. Hamstring Curl – 3 sets x 12 reps\n");
printf("3. Hip Thrust – 3 sets x 10 reps\n");
printf("4. Bulgarian Split Squats – 3 sets x 10 reps (each leg)\n");
printf("5. Seated Calf Raises – 3 sets x 15-20 reps\n");
printf("6. Hanging Leg Raises – 3 sets x 12 reps\n");
printf("7. Russian Twists – 2 sets x 20 seconds\n");
}
}
void diet(){
    float v,z;
    printf("Welcome to your Diet Planner \n");
printf("please provide some details so that I can plan your diet\n");
printf("please select 1 if you are vegetarian and select 2 if you are a non vegetarian \n");
scanf("%f", &v);
printf("please choose 1 if you are on a bulk \n please select 2 if you are on a cut\n");
scanf("%f", &z);
if(v==1 && z==1) {
printf("Vegetarian Bulking Diet Plan\n\n");
printf("Meal 1: Breakfast\n");
printf("- 1 cup oats with soy or almond milk\n");
printf("- 1 scoop plant-based protein powder\n");
printf("- 1 banana + 1 tbsp peanut butter\n");
printf("- Handful of walnuts or almonds\n\n");
printf("Meal 2: Mid-Morning Snack\n");
printf("- 2 whole grain toasts with avocado and hemp seeds\n");
printf("- 1 boiled egg or tofu scramble\n");
printf("- 1 apple or orange\n\n");
printf("Meal 3: Lunch\n");
printf("- 1.5 cups cooked brown rice or quinoa\n");
printf("- 1 cup cooked lentils or chickpeas\n");
printf("- Mixed sautéed vegetables (broccoli, bell peppers, spinach)\n");
printf("- 1 tbsp olive oil or ghee\n\n");
printf("Meal 4: Pre-Workout Snack\n");
printf("- Smoothie: banana, plant protein, oats, flaxseeds, almond milk\n");
printf("- 1-2 dates or a handful of raisins\n\n");
printf("Meal 5: Post-Workout\n");
printf("- 1 scoop plant-based protein\n");
printf("- 1 medium sweet potato or 2 slices whole grain bread\n");
printf("- 1 tbsp almond butter\n\n");
printf("Meal 6: Dinner\n");
printf("- 1 cup cooked whole wheat pasta or sweet potato\n");
printf("- 1.5 cups kidney beans or black beans salad\n");
printf("- Large mixed green salad\n\n");
printf("Meal 7: Before Bed\n");
printf("- 1 cup cottage cheese or Greek yogurt\n");
printf("- 1 tbsp flaxseeds\n");
printf("- A few almonds or walnuts\n\n");
printf("Tips:\n");
printf("- Eat a wide variety of vegetables and fruits for micronutrients\n");
printf("- Include healthy fats and complex carbs for sustained energy\n");
printf("- Stay hydrated and get 7–9 hours of sleep for optimal recovery\n");
} else if(v==1 && z==2) {
printf("Vegetarian Cutting Diet Plan\n\n");
printf("Meal 1: Breakfast\n");
printf("- 1/2 cup oats with water or almond milk\n");
printf("- 1 scoop plant-based protein powder\n");
printf("- 1 tbsp chia seeds\n");
printf("- Handful of berries\n\n");
printf("Meal 2: Mid-Morning Snack\n");
printf("- 1/2 cup low-fat cottage cheese or Greek yogurt\n");
printf("- 1 small apple or cucumber slices\n\n");
printf("Meal 3: Lunch\n");
printf("- 1 cup cooked quinoa or brown rice\n");
printf("- 1 cup mixed vegetables (steamed or sautéed)\n");
printf("- 1/2 cup cooked lentils or chickpeas\n");
printf("- 1 tsp olive oil or flaxseed oil\n\n");
printf("Meal 4: Pre-Workout Snack\n");
printf("- 1 scoop plant-based protein shake\n");
printf("- 1 small banana\n\n");
printf("Meal 5: Post-Workout\n");
printf("- 1 scoop plant-based protein\n");
printf("- 1 rice cake or 1 slice whole grain bread\n\n");
printf("Meal 6: Dinner\n");
printf("- 1 cup grilled tofu or paneer (low-fat)\n");
printf("- 1 cup sautéed greens (spinach, kale, etc.)\n");
printf("- 1/2 cup sweet potato or millet\n\n");
printf("Meal 7: Before Bed\n");
printf("- 1/2 cup Greek yogurt or soy yogurt\n");
printf("- 1 tbsp flaxseeds\n");
printf("- A few almonds or walnuts\n\n");
printf("Tips:\n");
printf("- Focus on high-fiber, high-protein foods to stay full\n");
printf("- Avoid processed carbs and sugary snacks\n");
printf("- Drink plenty of water and get good sleep\n");
} else if(v==2 && z==1) {
printf("Non-Vegetarian Bulking Diet Plan\n\n");
printf("Meal 1: Breakfast\n");
printf("- 3 whole eggs + 3 egg whites (scrambled or boiled)\n");
printf("- 1 cup oats with milk\n");
printf("- 1 banana + 1 tbsp peanut butter\n");
printf("- Handful of almonds or walnuts\n\n");
printf("Meal 2: Mid-Morning Snack\n");
printf("- 1 grilled chicken breast or turkey slices\n");
printf("- 1 slice whole grain bread or rice cake\n");
printf("- 1 apple or orange\n\n");
printf("Meal 3: Lunch\n");
printf("- 1.5 cups cooked brown rice or whole wheat pasta\n");
printf("- 1.5 cups lean beef or salmon\n");
printf("- Large mixed salad with avocado\n");
printf("- 1 tbsp olive oil or flaxseed oil\n\n");
printf("Meal 4: Pre-Workout Snack\n");
printf("- Smoothie: whey protein, banana, spinach, milk\n");
printf("- 1-2 rice cakes with jam\n\n");
printf("Meal 5: Post-Workout\n");
printf("- 1 scoop whey protein\n");
printf("- 1 medium sweet potato or 1 cup white rice\n");
printf("- 1 tbsp almond butter\n\n");
printf("Meal 6: Dinner\n");
printf("- 1 cup cooked quinoa or millet\n");
printf("- 1.5 cups grilled chicken or turkey\n");
printf("- 1 cup mixed roasted vegetables\n\n");
printf("Meal 7: Before Bed\n");
printf("- 1 cup cottage cheese or casein protein shake\n");
printf("- A few almonds or walnuts\n\n");
printf("Tips:\n");
printf("- Eat a wide variety of vegetables and fruits for micronutrients\n");
printf("- Include healthy fats and complex carbs for sustained energy\n");
printf("- Stay hydrated and get 7–9 hours of sleep for optimal recovery\n");
} else if(v==2 && z==2) {
printf("Non-Vegetarian Cutting Diet Plan\n\n");
printf("Meal 1: Breakfast\n");
printf("- 3 egg whites + 1 whole egg (omelet or boiled)\n");
printf("- 1/2 cup oats with water or almond milk\n");
printf("- 1 tbsp chia seeds\n");
printf("- Handful of berries\n\n");
printf("Meal 2: Mid-Morning Snack\n");
printf("- 1 grilled chicken breast (100g)\n");
printf("- 1 small apple or cucumber slices\n\n");
printf("Meal 3: Lunch\n");
printf("- 1 cup cooked brown rice or quinoa\n");
printf("- 1 cup steamed vegetables (broccoli, spinach, carrots)\n");
printf("- 1 cup grilled fish or lean chicken\n");
printf("- 1 tsp olive oil\n\n");
printf("Meal 4: Pre-Workout Snack\n");
printf("- 1 scoop whey protein with water\n");
printf("- 1 small banana\n\n");
printf("Meal 5: Post-Workout\n");
printf("- 1 scoop whey protein\n");
printf("- 1 rice cake or 1 slice whole grain bread\n\n");
printf("Meal 6: Dinner\n");
printf("- 1 cup grilled chicken or turkey\n");
printf("- 1 cup sautéed greens (spinach, kale, etc.)\n");
printf("- 1/2 cup sweet potato or millet\n\n");
printf("Meal 7: Before Bed\n");
printf("- 1/2 cup cottage cheese or Greek yogurt\n");
printf("- 1 tbsp flaxseeds\n");
printf("- A few almonds or walnuts\n\n");
printf("Tips:\n");
printf("- Focus on lean protein sources like chicken, fish, eggs, and dairy\n");
printf("- Avoid processed carbs and sugary snacks\n");
printf("- Stay hydrated and get 7–9 hours of sleep for optimal fat loss\n");
} 
}
    void shop()
    {
        int sh,sh1,sh2,sh3;
printf("Welcome to THE FITNESS BUDDY SHOPPING LIST\n");
printf("Please select the list you want to access\n");
printf("Please enter 1 if you want to buy clothes\n");
printf("Please enter 2 if you want to buy equipment's and accessories\n");
printf("Please enter 3 if you want to buy supplements\n");
scanf("%d", &sh);
switch(sh)
{
case 1:
printf("Great you want to do shopping related to clothes\n ");
printf("Proper clothing is of utmost importance for any professional gym guy\n");
printf("Improper wearing of cheap clothes especially during workout or gym leads to various skin diseases\n");
printf("Please enter 1 if you want to buy PERFORMANCE TEES\n");
printf("Please enter 2 if you want to buy Gym Shorts and Trousers\n");
scanf("%d" , &sh1);
switch(sh1)
{
case 1:
printf("PERFECT TEES IS OF VITAL IMPORTANCE HERS THE LINKS\n");
printf("For Performance Polyester Tees Please visit this link :https://www.amazon.in/s?k=gym+t+shirts+for+men \n");
break;
case 2:
printf("For Gym Shorts Please visit this link :https://www.amazon.in/Athletic-Training-Drawstring-Pockets-Exercise/dp/B0FVF57GZF\n");
printf("For High End Gym Shorts Please visit this link :https://www.amazon.in/Fitness-Athletic-Quickly-Dry-Moisture-Performance/dp/B08P2THRL4\n");
printf("For Gym Pants Please visit this link :https://www.amazon.in/Sportinger-Compression-Athletic-Leggings-Running/dp/B0CL3GD75N\n");
printf("For High End Gym Pants Please visit this link :https://www.amazon.in/TSLA-Compression-Athletic-Leggings-Workout/dp/B08HMDSPLW \n");
break;
default:
printf("Please enter valid input");
}
break;
case 2:
printf("Having proper Equipment's and Accessories in gym is of utmost importance as its your Life Saver in\n");
printf("protecting you from accidental injuries\n");
printf("Please enter 1 if you want to buy wrist supports and guards\n");
printf("Please enter 2 if you want to buy gym bags\n");
scanf("%d", &sh2);
switch(sh2)
{
case 1:
printf("Wrist supports are of vital importance for deadlifts and pull ups\n");
printf("For Wrist Supports Please visit this link:https://www.amazon.in/s?k=wrist+supports+and+guards\n");
break;
case 2:
printf("For Gym Bags Please visit this link:https://www.amazon.in/s?k=gym+bags\n");
break;
default:
printf("Please enter valid input");
}
break;
case 3:
printf("Please enter 1 if you want to buy Whey Protein \n");
printf("Please enter 2 if you want to buy Creatine Monohydrate\n");
printf("Please enter 3 if you want to buy BCAAs (Branched-Chain Amino Acids)\n");
printf("Please enter 4 if you want to buy Omega-3 Fish Oil \n");
printf("Please enter 5 if you want to buy Electrolyte Supplements\n");
scanf("%d" ,&sh3);
switch(sh3)
{
case 1:
printf("For Whey Protein Please visit this link:https://www.amazon.in/whey-protein/s?k=whey+protein \n");
break;
case 2:
printf("For Creatine Monohydrate Please visit this link:https://www.amazon.in/s?k=creatine+monohydrate \n");
break;
case 3:
printf("For BCAAs (Branched-Chain Amino Acids) Please visit this link:https://www.amazon.in/s?k=BCAAs \n");
break;
case 4:
printf("For Omega-3 Fish Oil Please visit this link:https://www.amazon.in/s?k=omega+3+fish+oil \n");
break;
case 5:
printf("For Electrolyte Supplements Please visit this link:https://www.amazon.in/s?k=electrolyte+supplement \n");
break;

    }
}
}
