/*
 * XREFs of ?_InvokeClockFlyout@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027B994
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_InvokeClockFlyout@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027B994
 * Reason: Hex-Rays returned no pseudocode for 0x1027B994
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001027B994: mov     eax, hWnd
 * 000000001027B999: test    eax, eax
 * 000000001027B99B: jnz     short loc_1027B9B2
 * 000000001027B99D: push    eax; lpWindowName
 * 000000001027B99E: push    offset aShellTraywnd; "Shell_TrayWnd"
 * 000000001027B9A3: call    ds:__imp__FindWindowW@8; FindWindowW(x,x)
 * 000000001027B9A9: mov     hWnd, eax
 * 000000001027B9AE: test    eax, eax
 * 000000001027B9B0: jz      short loc_1027B9C2
 * 000000001027B9B2: push    0
 * 000000001027B9B4: push    0; wParam
 * 000000001027B9B6: push    5CEh; Msg
 * 000000001027B9BB: push    eax; hWnd
 * 000000001027B9BC: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 000000001027B9C2: xor     eax, eax
 * 000000001027B9C4: retn
 */
