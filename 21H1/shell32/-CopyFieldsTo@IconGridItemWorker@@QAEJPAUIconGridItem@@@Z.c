/*
 * XREFs of ?CopyFieldsTo@IconGridItemWorker@@QAEJPAUIconGridItem@@@Z @ 0x6997443A
 * Callers:
 *     ?GetIconCopies@WorkspaceData@@QBEJQAVIconGridItemWorker@@I@Z @ 0x69D0CC6B (-GetIconCopies@WorkspaceData@@QBEJQAVIconGridItemWorker@@I@Z.c)
 * Callees:
 *     ?CloneFields@IconGridItem@@QAEJABU1@@Z @ 0x6994E317 (-CloneFields@IconGridItem@@QAEJABU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CopyFieldsTo@IconGridItemWorker@@QAEJPAUIconGridItem@@@Z @ 0x6997443A
 * Reason: Hex-Rays returned no pseudocode for 0x6997443A
 * Fallback: raw IDA disassembly follows.
 *
 * 000000006997443A: mov     edi, edi
 * 000000006997443C: push    ebp; char *
 * 000000006997443D: mov     ebp, esp
 * 000000006997443F: lea     eax, [ecx+8]
 * 0000000069974442: mov     ecx, [ebp+arg_0]; this
 * 0000000069974445: push    esi; unsigned int
 * 0000000069974446: push    eax; struct IconGridItem *
 * 0000000069974447: call    ?CloneFields@IconGridItem@@QAEJABU1@@Z; IconGridItem::CloneFields(IconGridItem const &)
 * 000000006997444C: mov     esi, eax
 * 000000006997444E: test    esi, esi
 * 0000000069974450: jns     short loc_69974467
 * 0000000069974452: mov     ecx, [ebp+4]
 * 0000000069974455: push    esi; void *
 * 0000000069974456: push    offset aShellShell32Ic_12; "shell\\shell32\\iconlayoutengine\\datam"...
 * 000000006997445B: push    4Fh ; 'O'
 * 000000006997445D: pop     edx
 * 000000006997445E: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069974463: mov     eax, esi
 * 0000000069974465: jmp     short loc_69974469
 * 0000000069974467: xor     eax, eax
 * 0000000069974469: pop     esi
 * 000000006997446A: pop     ebp
 * 000000006997446B: retn    4
 */
