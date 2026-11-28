/*
 * XREFs of ?_PostMessage@CMNLock@@EAE_NXZ @ 0x69CE8EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_PostMessage@CMNLock@@EAE_NXZ @ 0x69CE8EF0
 * Reason: Hex-Rays returned no pseudocode for 0x69CE8EF0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CE8EF0: push    0
 * 0000000069CE8EF2: push    0; wParam
 * 0000000069CE8EF4: push    426h; Msg
 * 0000000069CE8EF9: push    dword ptr [ecx+38h]; hWnd
 * 0000000069CE8EFC: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 0000000069CE8F02: test    eax, eax
 * 0000000069CE8F04: setnz   al
 * 0000000069CE8F07: retn
 */
