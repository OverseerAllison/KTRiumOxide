/**
 * @file        main.cpp
 * @brief       Initialization of KTRiumOxide Game Engine
 *
 * Initializes the game engine on the part of the 3DS, preparing to load the game project
 * which will be used for further execution at a later point.
 *
 * @author      Allison Gibson
 * @date        2026-11-27
 * @version     1.0.0
 * @copyright   Copyright (c) 2026 Ethan Gibson, professionally known as Allison Gibson. All rights reserved.
 */

#include <stdio.h>
#include <3ds.h>

int main() {
    gfxInitDefault();

    consoleInit(GFX_TOP, NULL);

    printf("Initialized\n");

    while (aptMainLoop()) {
        hidScanInput();

        u32 kDown = hidKeysDown();

        if (kDown & KEY_START)
            break;

        if (kDown & KEY_A)
            printf("A button pressed!\n");

        gfxFlushBuffers();
        gfxSwapBuffers();
    }

    gfxExit();
    return 0;
}