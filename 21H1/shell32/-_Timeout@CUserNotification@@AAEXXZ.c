/*
 * XREFs of ?_Timeout@CUserNotification@@AAEXXZ @ 0x69B92A2C
 * Callers:
 *     ?_WndProc@CUserNotification@@AAGJIIJ@Z @ 0x69B92A60 (-_WndProc@CUserNotification@@AAGJIIJ@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_Timeout@CUserNotification@@AAEXXZ @ 0x69B92A2C
 * Reason: Hex-Rays returned no pseudocode for 0x69B92A2C
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B92A2C: xor     edx, edx
 * 0000000069B92A2E: push    edx; uElapse
 * 0000000069B92A2F: cmp     [ecx+30h], edx
 * 0000000069B92A32: jz      short loc_69B92A3B
 * 0000000069B92A34: push    dword ptr [ecx+18h]
 * 0000000069B92A37: push    1
 * 0000000069B92A39: jmp     short loc_69B92A56
 * 0000000069B92A3B: mov     eax, [ecx+1Ch]
 * 0000000069B92A3E: test    eax, eax
 * 0000000069B92A40: jz      short loc_69B92A48
 * 0000000069B92A42: dec     eax
 * 0000000069B92A43: mov     [ecx+1Ch], eax
 * 0000000069B92A46: jmp     short loc_69B92A34
 * 0000000069B92A48: push    0FAh
 * 0000000069B92A4D: mov     dword ptr [ecx+20h], 800704C7h
 * 0000000069B92A54: push    2; nIDEvent
 * 0000000069B92A56: push    dword ptr [ecx+0Ch]; hWnd
 * 0000000069B92A59: call    ds:__imp__SetTimer@16; SetTimer(x,x,x,x)
 * 0000000069B92A5F: retn
 */
