/*
 * XREFs of ?s_BrightnessChangeCallback@CHardwareButtonFlyout@@CGXPAX@Z @ 0x103C2BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?s_BrightnessChangeCallback@CHardwareButtonFlyout@@CGXPAX@Z @ 0x103C2BB0
 * Reason: Hex-Rays returned no pseudocode for 0x103C2BB0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103C2BB0: mov     edi, edi
 * 00000000103C2BB2: push    ebp; lParam
 * 00000000103C2BB3: mov     ebp, esp
 * 00000000103C2BB5: cmp     [ebp+hWnd], 0
 * 00000000103C2BB9: jz      short loc_103C2BCD
 * 00000000103C2BBB: push    0
 * 00000000103C2BBD: push    0; wParam
 * 00000000103C2BBF: push    40Bh; Msg
 * 00000000103C2BC4: push    [ebp+hWnd]; hWnd
 * 00000000103C2BC7: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 00000000103C2BCD: pop     ebp
 * 00000000103C2BCE: retn    4
 */
