/*
 * XREFs of ?_NavigateToProgress@CCscWorkOfflineTaskDialog@@AAEJXZ @ 0x69C0FA10
 * Callers:
 *     ?_OnOptionsTryAgain@CCscWorkOfflineTaskDialog@@AAEJXZ @ 0x69C0FA65 (-_OnOptionsTryAgain@CCscWorkOfflineTaskDialog@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_NavigateToProgress@CCscWorkOfflineTaskDialog@@AAEJXZ @ 0x69C0FA10
 * Reason: Hex-Rays returned no pseudocode for 0x69C0FA10
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C0FA10: lea     eax, [ecx+0Ch]
 * 0000000069C0FA13: push    eax
 * 0000000069C0FA14: push    0; wParam
 * 0000000069C0FA16: push    465h; Msg
 * 0000000069C0FA1B: push    dword ptr [ecx+8]; hWnd
 * 0000000069C0FA1E: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069C0FA24: neg     eax
 * 0000000069C0FA26: sbb     eax, eax
 * 0000000069C0FA28: and     eax, 7FFFBFFBh
 * 0000000069C0FA2D: add     eax, 80004005h
 * 0000000069C0FA32: retn
 */
