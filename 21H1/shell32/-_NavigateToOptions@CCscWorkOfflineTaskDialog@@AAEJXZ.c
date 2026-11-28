/*
 * XREFs of ?_NavigateToOptions@CCscWorkOfflineTaskDialog@@AAEJXZ @ 0x69C0F9ED
 * Callers:
 *     ?_OnProgressTimer@CCscWorkOfflineTaskDialog@@AAEXK@Z @ 0x69C0FABB (-_OnProgressTimer@CCscWorkOfflineTaskDialog@@AAEXK@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_NavigateToOptions@CCscWorkOfflineTaskDialog@@AAEJXZ @ 0x69C0F9ED
 * Reason: Hex-Rays returned no pseudocode for 0x69C0F9ED
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C0F9ED: lea     eax, [ecx+6Ch]
 * 0000000069C0F9F0: push    eax
 * 0000000069C0F9F1: push    0; wParam
 * 0000000069C0F9F3: push    465h; Msg
 * 0000000069C0F9F8: push    dword ptr [ecx+4]; hWnd
 * 0000000069C0F9FB: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069C0FA01: neg     eax
 * 0000000069C0FA03: sbb     eax, eax
 * 0000000069C0FA05: and     eax, 7FFFBFFBh
 * 0000000069C0FA0A: add     eax, 80004005h
 * 0000000069C0FA0F: retn
 */
