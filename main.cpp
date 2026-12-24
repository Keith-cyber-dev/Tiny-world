#include "raylib.h"
int main()
{
    InitWindow(1280, 720, "Tiny World");
    Texture2D background = LoadTexture("C:/Users/user/Desktop/Tiny world/background.png");
    Texture2D table = LoadTexture("C:/Users/user/Desktop/Tiny world/table.png");
    float playerPositionX = 5350;//0
    float playerPositionY = 620;
    // Physics
    float velocityY = 0;
    float gravity = 1200.0f;
    float jumpForce = -550.0f;

    bool onGround = true;

    // Ground
    float groundY = 650;
    Color NEON_YELLOW = {220, 255, 0, 255};
    Color NEON_GREEN = {57, 255, 20, 255};

    float killbrick = 80.0f;//first kill brick
    float killbrick2 = 300.0f;//second kill brick
    float killbrick3 = 520.0f;//third kill brick
    float killbrick4 = 740.0f;//fourth kill brick
    float killbrick5 = 960.0f;//fifth kill brick
    float killbrick6 = 1180.0f;//sixth kill brick
    float killbrick7 = 635.0f;//seventh kill brick
    float killbrick8 = 635.0f;//eighth kill brick
    float killbrick9 = 635.0f;//ninth kill brick

    float spikeY = 635;
    float spikeHeight = 70;

    float movingBrickX = 2350.0f;

    float brickSpeed = 0.11;
    float brickStopX = 3350;
    float brickStopX2 = 4400;

    float MovingbrickX2 = 3500.0f;

    bool brickMoving = false;
    bool playerOnBrick = false;

    bool brickMoving2 = false;
    bool playerOnBrick2 = false;

    bool killTriggered = false;
    bool killTriggered1 = false;
    bool killTriggered2 = false;
    bool killTriggered3 = false;
    bool killTriggered4 = false;
    bool killTriggered5 = false;
    bool killTriggered6 = false;
    bool killTriggered7 = false;
    bool killTriggered8 = false;
    bool spikeTriggered9 = false;


    bool killBack = false;
    bool killBack1 = false;
    bool killBack2 = false;
    bool killBack3 = false;
    bool killBack4 = false;
    bool killBack5 = false;
    bool killBack6 = false;
    bool killBack7 = false;
    bool killBack8 = false;
    

    bool killUsed7 = false;
    bool killUsed8 = false;
    bool killUsed9 = false;
    bool spikeMove = false;

    bool coinCollected = false;
    bool wallTriggered = false;

    bool playerDead = false;

    Camera2D camera = {0};
    camera.target = {0, 0};
    camera.offset = {0, 0};
    camera.rotation = 0;
    camera.zoom = 1.0f;
    
    int DeathCount = 0;

    while (!WindowShouldClose())
    {
    // Delta time
    float dt = GetFrameTime();

    // Horizontal movement
        if(playerPositionX <=0){
            playerPositionX = 0;
        }

        if(IsKeyDown(KEY_A)){
            playerPositionX -= 0.15;
        }
        if(IsKeyDown(KEY_D)){
            playerPositionX += 0.15;
        }
        // Jump
        if (IsKeyPressed(KEY_SPACE) && onGround)
        {
            velocityY = jumpForce;
            onGround = false;
        }

        // Gravity
        velocityY += gravity * dt;

        // Vertical movement
        playerPositionY += velocityY * dt;

        // Ground collision
        if (playerPositionY + 30 >= groundY)
        {
            playerPositionY = groundY - 30;
            velocityY = 0;
            onGround = true;
        }

        camera.target.x = playerPositionX - 300;
        camera.target.y = 0;

        camera.offset.x = 0;
        camera.offset.y = 0;

        if(playerPositionX >= 100 && onGround&&!killBack){
            killTriggered = true;
        }
        if(killTriggered){
            killbrick += 0.5 ;
        }
        if(killbrick>=300){
            killTriggered = false;
            killBack = true;
        }
        if(killBack && killbrick > 80){
            killbrick -= 0.5;
        }
        

        if(playerPositionX >= 350 && onGround && !killBack1){//second kill brick
            killTriggered1 = true;
        }
        if(killTriggered1){
            killbrick2 += 0.5;
        }
        if(killbrick2>=520){
            killTriggered1 = false;
            killBack1 = true;
        }
        if(killBack1&& killbrick2 > 300){
            killbrick2 -= 0.5;
        }

        if(playerPositionX >= 570 && onGround&& !killBack2){//third kill brick
            killTriggered2 = true;
        }
        if(killTriggered2){
            killbrick3 += 0.5;
        }
        if(killbrick3>=740){
            killTriggered2 = false;
            killBack2 = true;
        }
        if(killBack2&& killbrick3 > 520){
            killbrick3 -= 0.5;
        }

        if(playerPositionX >= 740 && onGround&& !killBack3){//fourth kill brick
            killTriggered3 = true;
        }
        if(killTriggered3){
            killbrick4 += 0.5;
        }
        if(killbrick4>=960){
            killTriggered3 = false;
            killBack3 = true;
        }
        if(killBack3&& killbrick4 > 740){
            killbrick4 -= 0.5;
        }

        if(playerPositionX >= 960 && onGround&& !killBack4){//fifth kill brick
            killTriggered4 = true;
        }
        if(killTriggered4){
            killbrick5 += 0.5;
        }
        if(killbrick5>=1180){
            killTriggered4 = false;
            killBack4 = true;
        }
        if(killBack4&& killbrick5 > 960){
            killbrick5 -= 0.5;
        }

        if(playerPositionX >= 1180 && onGround&& !killBack5){//sixth kill brick
            killTriggered5 = true;
        }
        if(killTriggered5){
            killbrick6 += 0.5;
        }
        if(killbrick6>=1400){
            killTriggered5 = false;
            killBack5 = true;
        }
        if(killBack5&& killbrick6 > 1180){
            killbrick6 -= 0.5;
        }
        
        // Trigger trap only when it is ready seventh kill brick
         if (playerPositionX + 30 >= 1400 && !killUsed7)
        {
            killTriggered6 = true;
            killUsed7 = true;
        }

        // Move brick forward
            if (killTriggered6)
        {
            killbrick7 -= 0.4f;
            if (killbrick7 <= 200)
            {
                killbrick7 = 200;
                killTriggered6 = false;
                killBack6 = true;
            }
        }

        // Move brick back
        if (killBack6)
        {
            killbrick7 += 4.0f;
            if (killbrick7 >= 635)
            {
                killbrick7 = 635;
                killBack6 = false;
            }
        }

          // Trigger trap only when it is ready eighth kill brick
            if (playerPositionX + 30 >= 1650 && !killUsed8)
        {
            killTriggered7 = true;
            killUsed8 = true;
        }

        // Move brick forward
            if (killTriggered7)
        {
            killbrick8 -= 0.4f;
            if (killbrick8 <= 200)
            {
                killbrick8 = 200;
                killTriggered7 = false;
                killBack7 = true;
            }
        }

        // Move brick back
        if (killBack7)
        {
            killbrick8 += 4.0f;
            if (killbrick8 >= 635)
            {
                killbrick8 = 635;
                killBack7 = false;
            }
        }
        
        // Trigger trap only when it is ready ninth kill brick
            if (playerPositionX + 30 >= 1900 && !killUsed9)
        {
            killTriggered8 = true;
            killUsed9 = true;
        }

        // Move brick forward
            if (killTriggered8)
        {
            killbrick9 -= 0.4f;
            if (killbrick9 <= 200)
            {
                killbrick9 = 200;
                killTriggered8 = false;
                killBack8 = true;
            }
        }

        // Move brick back
        
        if (killBack8)
        {
            killbrick9 += 4.0f;
            if (killbrick9 >= 635)
            {
                killbrick9= 635;
                killBack8 = false;
                spikeTriggered9 = true;
            }
        }
        if(playerPositionX + 30 >= 1900.0f && killbrick9 == 635.0f){
            spikeMove = true;
        }
        if(spikeTriggered9&&spikeY>=-100&&spikeMove){
            spikeY -= 0.4;
        }

        //Moving brick
        // Check if player is standing on the brick
        if (playerPositionY + 30 >= 610 &&
            playerPositionY + 30 <= 615 &&
            playerPositionX + 30 > movingBrickX &&
            playerPositionX < movingBrickX + 100 &&
            velocityY >= 0)
        {
            playerPositionY = 580;
            velocityY = 0;
            onGround = true;
            playerOnBrick = true;
        }
        else
        {
            playerOnBrick = false;
        }

        // Activate brick
        if (playerOnBrick)
        {
            brickMoving = true;
        }

        // Move brick to the right
        if (brickMoving)
        {
            float movement = brickSpeed;

            // Stop at brickStopX
            if (movingBrickX + movement >= brickStopX)
            {
                movement = brickStopX - movingBrickX;
                brickMoving = false;
            }

            movingBrickX += movement;
        }
        //wall1
       if (playerPositionX + 30 >= 2550 &&
           playerPositionY + 30 > 541 &&
           playerPositionX < 2565)
        {
            playerPositionX = 2520;
        }
        //wall2
        if (playerPositionX + 30 >= 2770 &&
           playerPositionY + 30 > 541 &&
           playerPositionX < 2785)
        {
            playerPositionX = 2740;
        }
        //wall3
        if (playerPositionX + 30 >= 2990 &&
           playerPositionY + 30 > 541 &&
           playerPositionX < 3005)
        {
            playerPositionX = 2960;
        }

        // Platform 1
        if(playerPositionX + 30 > 3400 && playerPositionX < 3450 &&
        playerPositionY + 30 >= 610 && playerPositionY + 30 <= 615 && velocityY >= 0)
        {
            onGround = true;
            playerPositionY = 580;
            velocityY = 0;
        }

        // Platform 3
        if(playerPositionX + 30 > 3600 && playerPositionX < 3650 &&
        playerPositionY + 30 >= 490 && playerPositionY + 30 <= 495 && velocityY >= 0)
        {
            onGround = true;
            playerPositionY = 460;
            velocityY = 0;
        }

        // Platform 4
        if(playerPositionX + 30 > 3700 && playerPositionX < 3750 &&
        playerPositionY + 30 >= 430 && playerPositionY + 30 <= 435 && velocityY >= 0)
        {
            onGround = true;
            playerPositionY = 400;
            velocityY = 0;
        }

        // Platform 6
        if(playerPositionX + 30 > 3900 && playerPositionX < 3950 &&
        playerPositionY + 30 >= 310 && playerPositionY + 30 <= 315 && velocityY >= 0)
        {
            onGround = true;
            playerPositionY = 280;
            velocityY = 0;
        }

        // Platform 7
        if(playerPositionX + 30 > 4000 && playerPositionX < 4050 &&
        playerPositionY + 30 >= 250 && playerPositionY + 30 <= 255 && velocityY >= 0)
        {
            onGround = true;
            playerPositionY = 220;
            velocityY = 0;
        }

        // Platform 8
        if(playerPositionX + 30 > 4100 && playerPositionX < 4150 &&
        playerPositionY + 30 >= 190 && playerPositionY + 30 <= 195 && velocityY >= 0)
        {
            onGround = true;
            playerPositionY = 160;
            velocityY = 0;
        }

        // Platform 9
        if(playerPositionX + 30 > 4400 && playerPositionX < 5350 &&
        playerPositionY + 30 >= 610 && playerPositionY + 30 <= 615 && velocityY >= 0)
        {
            onGround = true;
            playerPositionY = 580;
            velocityY = 0;
        }

        //Moving brick2
        // Check if player is standing on the brick
        if(coinCollected){
        if (playerPositionY + 30 >= 610 &&
            playerPositionY + 30 <= 615 &&
            playerPositionX + 30 > MovingbrickX2 &&
            playerPositionX < MovingbrickX2 + 100 &&
            velocityY >= 0)
        {
            playerPositionY = 580;
            velocityY = 0;
            onGround = true;
            playerOnBrick2 = true;
        }
        else
        {
            playerOnBrick2 = false;
        }

        // Activate brick
        if (playerOnBrick2)
        {
            brickMoving2 = true;
        }

        // Move brick to the right
        if (brickMoving2)
        {
            float movement = brickSpeed;

            // Stop at brickStopX
            if (MovingbrickX2 + movement >= brickStopX2)
            {
                movement = brickStopX2 - MovingbrickX2;
                brickMoving2 = false;
            }

            MovingbrickX2 += movement;
        }
    }
        if(playerPositionX >= 4260){//wall
            wallTriggered = true;
        }

        Rectangle playerHitbox = {playerPositionX , playerPositionY , 30 ,30};
        Rectangle killHitbox =  {killbrick , 635,50,15};
        Rectangle killHitbox2 = {killbrick2 , 635,50,15};
        Rectangle killHitbox3 = {killbrick3 , 635,50,15};
        Rectangle killHitbox4 = {killbrick4 , 635,50,15};
        Rectangle killHitbox5 = {killbrick5 , 635,50,15};
        Rectangle killHitbox6 = {killbrick6 , 635,50,15};
        Rectangle killHitbox7 = {1400,killbrick7,100,15};
        Rectangle killHitbox8 = {1650,killbrick8,100,15};
        Rectangle killHitbox9 = {1900,killbrick9,100,15};
        Rectangle spikeHitbox = {1900, spikeY, 100,70};
        Rectangle lavaWall ={3210,540,15,70};
        Rectangle lava ={2350,649,3000,600};
        Rectangle lavaBrick ={3800,370,50,15};
       if (CheckCollisionRecs(playerHitbox, killHitbox) ||
            CheckCollisionRecs(playerHitbox, killHitbox2)||
            CheckCollisionRecs(playerHitbox, killHitbox3)||
            CheckCollisionRecs(playerHitbox, killHitbox4)||
            CheckCollisionRecs(playerHitbox, killHitbox5)||
            CheckCollisionRecs(playerHitbox, killHitbox6)||
            CheckCollisionRecs(playerHitbox, killHitbox7)||
            CheckCollisionRecs(playerHitbox, killHitbox8)||
            CheckCollisionRecs(playerHitbox, killHitbox9)||
            CheckCollisionRecs(playerHitbox, spikeHitbox)||
            CheckCollisionRecs(playerHitbox,lava)||
            CheckCollisionRecs(playerHitbox,lavaWall)||
            CheckCollisionRecs(playerHitbox,lavaBrick)) {
            playerPositionX = 0;
            playerDead = true;
            }
        Rectangle coin ={4115,170,15,15};
        if(CheckCollisionRecs(playerHitbox,coin)){
            coinCollected = true;
        }
        Rectangle wallHitbox = {4300, 0, 15, 500};
        if (CheckCollisionRecs(playerHitbox, wallHitbox)) {
            playerPositionX = 4300 - 30;
        }
        if (playerDead){
            onGround = true;

            killTriggered = false;
            killTriggered1 = false;
            killTriggered2 = false;
            killTriggered3 = false;
            killTriggered4 = false;
            killTriggered5 = false;
            killTriggered6 = false;
            killTriggered7 = false;
            killTriggered8 = false;
            spikeTriggered9 = false;

            killBack = false;
            killBack1 = false;
            killBack2 = false;
            killBack3 = false;
            killBack4 = false;
            killBack5 = false;
            killBack6 = false;
            killBack7 = false;
            killBack8 = false;

            killbrick = 80.0f;//first kill brick
            killbrick2 = 300.0f;//second kill brick
            killbrick3 = 520.0f;//third kill brick
            killbrick4 = 740.0f;//fourth kill brick
            killbrick5 = 960.0f;//fifth kill brick
            killbrick6 = 1180.0f;//sixth kill brick
            killbrick7 = 635.0f;//seventh kill brick
            killbrick8 = 635.0f;//eighth kill brick
            killbrick9 = 635.0f;//ninth kill brick
            spikeY = 635.0f;

            killUsed7 = false;
            killUsed8 = false;
            killUsed9 = false;
            spikeMove = false;
            movingBrickX = 2350;

            coinCollected = false;
            wallTriggered = false;
            DeathCount++;

            playerDead = false;
        }

        BeginDrawing();
        BeginMode2D(camera);
        ClearBackground(BROWN);
        DrawTexturePro(
        table,
        {0, 0, (float)table.width, (float)table.height},
        {-500, 650, 2850, 600},
        {0, 0},
        0,
        WHITE
        );
        DrawRectangle(playerPositionX,playerPositionY,30,30,GRAY);
        DrawRectangle(killbrick,635,50,15,NEON_YELLOW);
        DrawRectangle(killbrick2, 635, 50, 15, NEON_YELLOW);
        DrawRectangle(killbrick3, 635, 50, 15, NEON_YELLOW);
        DrawRectangle(killbrick4,635,50,15,NEON_YELLOW);
        DrawRectangle(killbrick5, 635, 50, 15, NEON_YELLOW);
        DrawRectangle(killbrick6, 635, 50, 15, NEON_YELLOW);
        DrawRectangle(1400.0, killbrick7, 100, 15, NEON_GREEN);
        DrawRectangle(1650.0, killbrick8, 100, 15, NEON_GREEN);
        DrawRectangle(1900.0, killbrick9, 100, 15, NEON_GREEN);
        DrawRectangle(2350,650,3000,150,RED);
        DrawRectangle(movingBrickX,610,100,15,DARKBROWN);
        if(playerPositionX >=2490){
        DrawRectangle(2550,540,15,70,BLACK);
        }//walls at moving platforms
        if(playerPositionX >=2710){
        DrawRectangle(2770,540,15,70,BLACK);
        }
        if(playerPositionX >=2930){
        DrawRectangle(2990,540,15,70,BLACK);
        }
        if(playerPositionX >=3150){
        DrawRectangle(3210,540,15,70,RED);
        }
        
        if(spikeTriggered9&&spikeMove){
        DrawTriangle(
        {1950, spikeY},
        {1900, spikeY + spikeHeight},
        {2000, spikeY + spikeHeight},
        NEON_GREEN
        );
        DrawRectangle(3400,610,50,15,DARKBROWN);
        if(playerPositionX+30<=3500){
        DrawRectangle(3500,550,50,15,DARKBROWN);
        }
        DrawRectangle(3600,490,50,15,DARKBROWN);
        
        if (playerPositionX + 30 >= 3800) {
            DrawRectangle(3800,370,50,15,RED);
        }
        else if(playerPositionX + 30 <3800){
            DrawRectangle(3800,370,50,15,DARKBROWN);
        }
        
        DrawRectangle(3700,430,50,15,DARKBROWN);
        DrawRectangle(3900,310,50,15,DARKBROWN);
        DrawRectangle(4000,250,50,15,DARKBROWN);
        DrawRectangle(4100,190,50,15,DARKBROWN);
        DrawRectangle(4400,610,950,15,DARKBROWN);
        if(!coinCollected){
        DrawRectangle(4115,170,15,15,GOLD);
        }
        if (coinCollected){
            DrawRectangle(MovingbrickX2,610,100,15,NEON_YELLOW);
        }
        if(wallTriggered){
        DrawRectangle(4300,0,15,500,BLACK);
        }
    }
        EndMode2D();
        DrawText(TextFormat("Deaths: %d", DeathCount), 20, 20, 30, WHITE);
        EndDrawing();
        
    }
    UnloadTexture(table);
    UnloadTexture(background);
    CloseWindow();
    return 0;
}