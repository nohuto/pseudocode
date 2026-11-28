/*
 * XREFs of ?v_Commit@CDropListControlBase@@MAEXXZ @ 0x69B0F600
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetIndex@CDropListControlBase@@IAEJHI@Z @ 0x69B0EC64 (-_SetIndex@CDropListControlBase@@IAEJHI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?v_Commit@CDropListControlBase@@MAEXXZ @ 0x69B0F600
 * Reason: Hex-Rays returned no pseudocode for 0x69B0F600
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B0F600: mov     edi, edi
 * 0000000069B0F602: push    esi; lParam
 * 0000000069B0F603: mov     esi, ecx
 * 0000000069B0F605: mov     eax, [esi+0CCh]
 * 0000000069B0F60B: test    eax, eax
 * 0000000069B0F60D: jz      short loc_69B0F629
 * 0000000069B0F60F: push    0
 * 0000000069B0F611: push    0; wParam
 * 0000000069B0F613: push    147h; Msg
 * 0000000069B0F618: push    eax; hWnd
 * 0000000069B0F619: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069B0F61F: push    eax; unsigned int
 * 0000000069B0F620: push    1; int
 * 0000000069B0F622: mov     ecx, esi; this
 * 0000000069B0F624: call    ?_SetIndex@CDropListControlBase@@IAEJHI@Z; CDropListControlBase::_SetIndex(int,uint)
 * 0000000069B0F629: pop     esi
 * 0000000069B0F62A: retn
 */
