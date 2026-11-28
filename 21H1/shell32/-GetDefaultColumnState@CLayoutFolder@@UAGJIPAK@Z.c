/*
 * XREFs of ?GetDefaultColumnState@CLayoutFolder@@UAGJIPAK@Z @ 0x69B13B70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultColumnStateImpl@@YGJPBUCOLUMN_INFO@@IIPAK@Z @ 0x698F3EEB (-GetDefaultColumnStateImpl@@YGJPBUCOLUMN_INFO@@IIPAK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetDefaultColumnState@CLayoutFolder@@UAGJIPAK@Z @ 0x69B13B70
 * Reason: Hex-Rays returned no pseudocode for 0x69B13B70
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B13B70: mov     edi, edi
 * 0000000069B13B72: push    ebp; unsigned int
 * 0000000069B13B73: mov     ebp, esp
 * 0000000069B13B75: push    [ebp+arg_8]; unsigned int
 * 0000000069B13B78: xor     edx, edx
 * 0000000069B13B7A: mov     ecx, offset off_69827AD0
 * 0000000069B13B7F: push    [ebp+arg_4]; struct COLUMN_INFO *
 * 0000000069B13B82: inc     edx
 * 0000000069B13B83: call    ?GetDefaultColumnStateImpl@@YGJPBUCOLUMN_INFO@@IIPAK@Z; GetDefaultColumnStateImpl(COLUMN_INFO const *,uint,uint,ulong *)
 * 0000000069B13B88: pop     ebp
 * 0000000069B13B89: retn    0Ch
 */
