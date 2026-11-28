/*
 * XREFs of ?_UpdateSelection@CDropListControlBase@@AAEJXZ @ 0x69B0EF99
 * Callers:
 *     ?_SetIndex@CDropListControlBase@@IAEJHI@Z @ 0x69B0EC64 (-_SetIndex@CDropListControlBase@@IAEJHI@Z.c)
 *     ?v_Cancel@CDropListControlBase@@MAEXXZ @ 0x69B0F5E0 (-v_Cancel@CDropListControlBase@@MAEXXZ.c)
 *     ?v_CreateActiveWindow@CDropListControlBase@@MAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69B0F630 (-v_CreateActiveWindow@CDropListControlBase@@MAEPAUHWND__@@PAU2@PBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_UpdateSelection@CDropListControlBase@@AAEJXZ @ 0x69B0EF99
 * Reason: Hex-Rays returned no pseudocode for 0x69B0EF99
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B0EF99: mov     edx, [ecx+0CCh]
 * 0000000069B0EF9F: test    edx, edx
 * 0000000069B0EFA1: jz      short loc_69B0EFC7
 * 0000000069B0EFA3: cmp     dword ptr [ecx+0DCh], 0
 * 0000000069B0EFAA: jz      short loc_69B0EFB4
 * 0000000069B0EFAC: mov     eax, [ecx+0D8h]
 * 0000000069B0EFB2: jmp     short loc_69B0EFB6
 * 0000000069B0EFB4: xor     eax, eax
 * 0000000069B0EFB6: push    0
 * 0000000069B0EFB8: push    eax; wParam
 * 0000000069B0EFB9: push    14Eh; Msg
 * 0000000069B0EFBE: push    edx; hWnd
 * 0000000069B0EFBF: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069B0EFC5: jmp     short loc_69B0EFDA
 * 0000000069B0EFC7: cmp     dword ptr [ecx+3Ch], 0
 * 0000000069B0EFCB: jz      short loc_69B0EFDA
 * 0000000069B0EFCD: push    1; bErase
 * 0000000069B0EFCF: push    0; lpRect
 * 0000000069B0EFD1: push    dword ptr [ecx+3Ch]; hWnd
 * 0000000069B0EFD4: call    ds:__imp__InvalidateRect@12; InvalidateRect(x,x,x)
 * 0000000069B0EFDA: xor     eax, eax
 * 0000000069B0EFDC: retn
 */
