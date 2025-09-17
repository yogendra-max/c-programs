#include <stdio.h>
#include <windows.h>

// Global keyboard hook handle
HHOOK keyboardHook;

// Keyboard hook callback
LRESULT CALLBACK KeyboardProc(int nCode, WPARAM wParam, LPARAM lParam) {
    if (nCode == HC_ACTION) {
        KBDLLHOOKSTRUCT *kbd = (KBDLLHOOKSTRUCT *)lParam;

        if (wParam == WM_KEYDOWN) {
            printf("Key pressed: %c\n", kbd->vkCode); // Print virtual key code
        }
    }
    return CallNextHookEx(keyboardHook, nCode, wParam, lParam);
}

int main() {
    // Clear console (like clrscr)
    system("cls");

    printf("Keyboard hook installed. Press ESC to exit.\n");

    // Install global keyboard hook
    keyboardHook = SetWindowsHookEx(WH_KEYBOARD_LL, KeyboardProc, NULL, 0);
    if (!keyboardHook) {
        printf("Failed to install hook.\n");
        return 1;
    }

    // Message loop to keep program running (like TSR)
    MSG msg;
    while (GetMessage(&msg, NULL, 0, 0)) {
        TranslateMessage(&msg);
        DispatchMessage(&msg);

        // Exit on ESC key
        if (GetAsyncKeyState(VK_ESCAPE) & 0x8000) {
            break;
        }
    }

    // Unhook before exit
    UnhookWindowsHookEx(keyboardHook);

    return 0;
}
