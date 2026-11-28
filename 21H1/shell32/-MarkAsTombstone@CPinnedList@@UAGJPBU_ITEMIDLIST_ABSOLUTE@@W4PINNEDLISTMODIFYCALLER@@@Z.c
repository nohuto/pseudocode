/*
 * XREFs of ?MarkAsTombstone@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z @ 0x699A0FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 */

/*
 * Hex-Rays decompilation failed for ?MarkAsTombstone@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z @ 0x699A0FB0
 * Reason: Hex-Rays returned no pseudocode for 0x699A0FB0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000699A0FB0: mov     edi, edi
 * 00000000699A0FB2: push    ebp; char *
 * 00000000699A0FB3: mov     ebp, esp
 * 00000000699A0FB5: mov     ecx, [ebp+arg_0]
 * 00000000699A0FB8: push    esi; unsigned int
 * 00000000699A0FB9: push    1
 * 00000000699A0FBB: push    [ebp+arg_8]
 * 00000000699A0FBE: lea     ecx, [ecx-10h]
 * 00000000699A0FC1: push    0
 * 00000000699A0FC3: push    [ebp+arg_4]
 * 00000000699A0FC6: call    ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z; CPinnedList::InternalModify(_ITEMIDLIST_ABSOLUTE const *,_ITEMIDLIST_ABSOLUTE const *,PINNEDLISTMODIFYCALLER,PinnedListModifyFlags)
 * 00000000699A0FCB: mov     esi, eax
 * 00000000699A0FCD: test    esi, esi
 * 00000000699A0FCF: jns     short loc_699A0FE4
 * 00000000699A0FD1: mov     ecx, [ebp+4]
 * 00000000699A0FD4: mov     edx, 85Bh
 * 00000000699A0FD9: push    esi; void *
 * 00000000699A0FDA: push    offset aShellShell32Pi_0; "shell\\shell32\\pinnedlist.cpp"
 * 00000000699A0FDF: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000699A0FE4: mov     eax, esi
 * 00000000699A0FE6: pop     esi
 * 00000000699A0FE7: pop     ebp
 * 00000000699A0FE8: retn    0Ch
 */
