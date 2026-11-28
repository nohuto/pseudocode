/*
 * XREFs of ?DismissEdit@CListViewHost@@UAGJXZ @ 0x69C01790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?DismissEdit@CListViewHost@@UAGJXZ @ 0x69C01790
 * Reason: Hex-Rays returned no pseudocode for 0x69C01790
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C01790: mov     edi, edi
 * 0000000069C01792: push    ebp; lParam
 * 0000000069C01793: mov     ebp, esp
 * 0000000069C01795: mov     eax, [ebp+this]
 * 0000000069C01798: push    0
 * 0000000069C0179A: push    0; wParam
 * 0000000069C0179C: push    10B3h; Msg
 * 0000000069C017A1: push    dword ptr [eax+1C0h]; hWnd
 * 0000000069C017A7: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069C017AD: xor     eax, eax
 * 0000000069C017AF: pop     ebp
 * 0000000069C017B0: retn    4
 */
