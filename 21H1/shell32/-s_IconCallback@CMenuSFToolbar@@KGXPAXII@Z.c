/*
 * XREFs of ?s_IconCallback@CMenuSFToolbar@@KGXPAXII@Z @ 0x69CE6100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?s_IconCallback@CMenuSFToolbar@@KGXPAXII@Z @ 0x69CE6100
 * Reason: Hex-Rays returned no pseudocode for 0x69CE6100
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CE6100: mov     edi, edi
 * 0000000069CE6102: push    ebp; lParam
 * 0000000069CE6103: mov     ebp, esp
 * 0000000069CE6105: cmp     [ebp+hWnd], 0
 * 0000000069CE6109: jz      short loc_69CE612C
 * 0000000069CE610B: push    [ebp+hWnd]; hWnd
 * 0000000069CE610E: call    ds:__imp__IsWindow@4; IsWindow(x)
 * 0000000069CE6114: test    eax, eax
 * 0000000069CE6116: jz      short loc_69CE612C
 * 0000000069CE6118: push    dword ptr [ebp+wParam+4]
 * 0000000069CE611B: push    dword ptr [ebp+wParam]; wParam
 * 0000000069CE611E: push    42Bh; Msg
 * 0000000069CE6123: push    [ebp+hWnd]; hWnd
 * 0000000069CE6126: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069CE612C: pop     ebp
 * 0000000069CE612D: retn    0Ch
 */
