/*
 * XREFs of ?CloseWindow_Callback@@YGHPAUHWND__@@J@Z @ 0x69C65680
 * Callers:
 *     <none>
 * Callees:
 *     ?FindBrowserWindow_Callback@@YGHPAUHWND__@@J@Z @ 0x69C65720 (-FindBrowserWindow_Callback@@YGHPAUHWND__@@J@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CloseWindow_Callback@@YGHPAUHWND__@@J@Z @ 0x69C65680
 * Reason: Hex-Rays returned no pseudocode for 0x69C65680
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C65680: mov     edi, edi
 * 0000000069C65682: push    ebp; lParam
 * 0000000069C65683: mov     ebp, esp
 * 0000000069C65685: push    0; LPARAM
 * 0000000069C65687: push    [ebp+hWnd]; HWND
 * 0000000069C6568A: call    ?FindBrowserWindow_Callback@@YGHPAUHWND__@@J@Z; FindBrowserWindow_Callback(HWND__ *,long)
 * 0000000069C6568F: test    eax, eax
 * 0000000069C65691: jnz     short loc_69C656A0
 * 0000000069C65693: push    eax
 * 0000000069C65694: push    eax; wParam
 * 0000000069C65695: push    10h; Msg
 * 0000000069C65697: push    [ebp+hWnd]; hWnd
 * 0000000069C6569A: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 0000000069C656A0: xor     eax, eax
 * 0000000069C656A2: inc     eax
 * 0000000069C656A3: pop     ebp
 * 0000000069C656A4: retn    8
 */
