/*
 * XREFs of ?CancelUI@CAutoplayUIData@@QAEXXZ @ 0x101D4630
 * Callers:
 *     ?SetExclusive@CAutoplayUIManager@@QAEJPBG@Z @ 0x101D4827 (-SetExclusive@CAutoplayUIManager@@QAEJPBG@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?CancelUI@CAutoplayUIData@@QAEXXZ @ 0x101D4630
 * Reason: Hex-Rays returned no pseudocode for 0x101D4630
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101D4630: mov     eax, [ecx+230h]
 * 00000000101D4636: test    eax, eax
 * 00000000101D4638: jz      short locret_101D464F
 * 00000000101D463A: push    0
 * 00000000101D463C: push    2; wParam
 * 00000000101D463E: push    111h; Msg
 * 00000000101D4643: push    dword ptr [eax+0ACh]; hWnd
 * 00000000101D4649: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 00000000101D464F: retn
 */
