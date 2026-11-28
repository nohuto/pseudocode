/*
 * XREFs of ?CopyFieldsFrom@IconGridItemWorker@@QAEJPBUIconGridItem@@@Z @ 0x69933E9A
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QAEJPAW4SetIconFlags@@@Z @ 0x699503B8 (-CommitEscrowedIcons@DesktopData@@QAEJPAW4SetIconFlags@@@Z.c)
 *     ?AddIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z @ 0x699505E3 (-AddIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z.c)
 *     ?AddUnmappedIcon@WorkspaceData@@QAEJPBUIconGridItem@@W4SetIconFlags@@@Z @ 0x69D0C567 (-AddUnmappedIcon@WorkspaceData@@QAEJPBUIconGridItem@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?CloneFields@IconGridItem@@QAEJABU1@@Z @ 0x6994E317 (-CloneFields@IconGridItem@@QAEJABU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CopyFieldsFrom@IconGridItemWorker@@QAEJPBUIconGridItem@@@Z @ 0x69933E9A
 * Reason: Hex-Rays returned no pseudocode for 0x69933E9A
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069933E9A: mov     edi, edi
 * 0000000069933E9C: push    ebp; char *
 * 0000000069933E9D: mov     ebp, esp
 * 0000000069933E9F: push    esi; unsigned int
 * 0000000069933EA0: push    [ebp+arg_0]; struct IconGridItem *
 * 0000000069933EA3: add     ecx, 8; this
 * 0000000069933EA6: call    ?CloneFields@IconGridItem@@QAEJABU1@@Z; IconGridItem::CloneFields(IconGridItem const &)
 * 0000000069933EAB: mov     esi, eax
 * 0000000069933EAD: test    esi, esi
 * 0000000069933EAF: jns     short loc_69933EC6
 * 0000000069933EB1: mov     ecx, [ebp+4]
 * 0000000069933EB4: push    esi; void *
 * 0000000069933EB5: push    offset aShellShell32Ic_12; "shell\\shell32\\iconlayoutengine\\datam"...
 * 0000000069933EBA: push    49h ; 'I'
 * 0000000069933EBC: pop     edx
 * 0000000069933EBD: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069933EC2: mov     eax, esi
 * 0000000069933EC4: jmp     short loc_69933EC8
 * 0000000069933EC6: xor     eax, eax
 * 0000000069933EC8: pop     esi
 * 0000000069933EC9: pop     ebp
 * 0000000069933ECA: retn    4
 */
