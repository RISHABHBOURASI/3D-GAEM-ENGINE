Engine engine(800, 600, "3D Game Engine");
Game game;

while(!engine.WindowShouldClose()) {
    engine.ProcessInput();
    game.Update();     // Update objects, physics
    engine.ClearScreen();
    game.Render();     // Draw all objects
    engine.SwapBuffers();
}
