/*
 * XREFs of ?SetProgressDataInvalid@CProgressDialog@@UAGJXZ @ 0x69BC0790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?SetProgressDataInvalid@CProgressDialog@@UAGJXZ @ 0x69BC0790
 * Reason: Hex-Rays returned no pseudocode for 0x69BC0790
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BC0790: mov     edi, edi
 * 0000000069BC0792: push    ebp; lParam
 * 0000000069BC0793: mov     ebp, esp
 * 0000000069BC0795: mov     eax, [ebp+this]
 * 0000000069BC0798: push    0
 * 0000000069BC079A: push    0; wParam
 * 0000000069BC079C: push    8010h; Msg
 * 0000000069BC07A1: push    dword ptr [eax+18h]; hWnd
 * 0000000069BC07A4: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069BC07AA: xor     eax, eax
 * 0000000069BC07AC: pop     ebp
 * 0000000069BC07AD: retn    4
 */
