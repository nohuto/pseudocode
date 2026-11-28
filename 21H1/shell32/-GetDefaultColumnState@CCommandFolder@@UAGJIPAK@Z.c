/*
 * XREFs of ?GetDefaultColumnState@CCommandFolder@@UAGJIPAK@Z @ 0x69BBDD30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultColumnStateImpl@@YGJPBUCOLUMN_INFO@@IIPAK@Z @ 0x698F3EEB (-GetDefaultColumnStateImpl@@YGJPBUCOLUMN_INFO@@IIPAK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetDefaultColumnState@CCommandFolder@@UAGJIPAK@Z @ 0x69BBDD30
 * Reason: Hex-Rays returned no pseudocode for 0x69BBDD30
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BBDD30: mov     edi, edi
 * 0000000069BBDD32: push    ebp; unsigned int
 * 0000000069BBDD33: mov     ebp, esp
 * 0000000069BBDD35: push    [ebp+arg_8]; unsigned int
 * 0000000069BBDD38: xor     edx, edx
 * 0000000069BBDD3A: mov     ecx, offset off_6982859C
 * 0000000069BBDD3F: push    [ebp+arg_4]; struct COLUMN_INFO *
 * 0000000069BBDD42: inc     edx
 * 0000000069BBDD43: call    ?GetDefaultColumnStateImpl@@YGJPBUCOLUMN_INFO@@IIPAK@Z; GetDefaultColumnStateImpl(COLUMN_INFO const *,uint,uint,ulong *)
 * 0000000069BBDD48: pop     ebp
 * 0000000069BBDD49: retn    0Ch
 */
