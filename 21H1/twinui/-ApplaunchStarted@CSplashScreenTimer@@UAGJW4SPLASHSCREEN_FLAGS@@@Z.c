/*
 * XREFs of ?ApplaunchStarted@CSplashScreenTimer@@UAGJW4SPLASHSCREEN_FLAGS@@@Z @ 0x103A7710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?ApplaunchStarted@CSplashScreenTimer@@UAGJW4SPLASHSCREEN_FLAGS@@@Z @ 0x103A7710
 * Reason: Hex-Rays returned no pseudocode for 0x103A7710
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103A7710: mov     edi, edi
 * 00000000103A7712: push    ebp; lParam
 * 00000000103A7713: mov     ebp, esp
 * 00000000103A7715: mov     ecx, [ebp+arg_0]
 * 00000000103A7718: mov     eax, [ebp+arg_4]
 * 00000000103A771B: push    0
 * 00000000103A771D: push    0; wParam
 * 00000000103A771F: push    400h; Msg
 * 00000000103A7724: push    dword ptr [ecx+1Ch]; hWnd
 * 00000000103A7727: mov     byte ptr [ecx+24h], 1
 * 00000000103A772B: mov     [ecx+28h], eax
 * 00000000103A772E: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 00000000103A7734: xor     eax, eax
 * 00000000103A7736: pop     ebp
 * 00000000103A7737: retn    8
 */
