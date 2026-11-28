/*
 * XREFs of ?SetRedraw@CDefView@@UAGJH@Z @ 0x69A457A0
 * Callers:
 *     ?SetRedraw@CDefView@@W7AGJH@Z @ 0x699A9B30 (-SetRedraw@CDefView@@W7AGJH@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?SetRedraw@CDefView@@UAGJH@Z @ 0x69A457A0
 * Reason: Hex-Rays returned no pseudocode for 0x69A457A0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A457A0: mov     edi, edi
 * 0000000069A457A2: push    ebp; lParam
 * 0000000069A457A3: mov     ebp, esp
 * 0000000069A457A5: mov     eax, [ebp+this]
 * 0000000069A457A8: mov     eax, [eax+164h]
 * 0000000069A457AE: test    eax, eax
 * 0000000069A457B0: jz      short loc_69A457C0
 * 0000000069A457B2: push    0
 * 0000000069A457B4: push    dword ptr [ebp+wParam]; wParam
 * 0000000069A457B7: push    0Bh; Msg
 * 0000000069A457B9: push    eax; hWnd
 * 0000000069A457BA: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069A457C0: xor     eax, eax
 * 0000000069A457C2: pop     ebp
 * 0000000069A457C3: retn    8
 */
