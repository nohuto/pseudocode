/*
 * XREFs of ?Modify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C39EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 */

/*
 * Hex-Rays decompilation failed for ?Modify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C39EA0
 * Reason: Hex-Rays returned no pseudocode for 0x69C39EA0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C39EA0: mov     edi, edi
 * 0000000069C39EA2: push    ebp; char *
 * 0000000069C39EA3: mov     ebp, esp
 * 0000000069C39EA5: mov     ecx, [ebp+arg_0]
 * 0000000069C39EA8: push    esi; unsigned int
 * 0000000069C39EA9: push    0
 * 0000000069C39EAB: push    [ebp+arg_C]
 * 0000000069C39EAE: lea     ecx, [ecx-0Ch]
 * 0000000069C39EB1: push    [ebp+arg_8]
 * 0000000069C39EB4: push    [ebp+arg_4]
 * 0000000069C39EB7: call    ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z; CPinnedList::InternalModify(_ITEMIDLIST_ABSOLUTE const *,_ITEMIDLIST_ABSOLUTE const *,PINNEDLISTMODIFYCALLER,PinnedListModifyFlags)
 * 0000000069C39EBC: mov     esi, eax
 * 0000000069C39EBE: test    esi, esi
 * 0000000069C39EC0: jns     short loc_69C39ED5
 * 0000000069C39EC2: mov     ecx, [ebp+4]
 * 0000000069C39EC5: mov     edx, 424h
 * 0000000069C39ECA: push    esi; void *
 * 0000000069C39ECB: push    offset aShellShell32Pi_0; "shell\\shell32\\pinnedlist.cpp"
 * 0000000069C39ED0: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069C39ED5: mov     eax, esi
 * 0000000069C39ED7: pop     esi
 * 0000000069C39ED8: pop     ebp
 * 0000000069C39ED9: retn    10h
 */
