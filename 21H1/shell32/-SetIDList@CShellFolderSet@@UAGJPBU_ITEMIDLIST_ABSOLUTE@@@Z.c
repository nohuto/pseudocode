/*
 * XREFs of ?SetIDList@CShellFolderSet@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698D84E0
 * Callers:
 *     ?Initialize@CShellFolderSet@@UAGJKHPAUIUpdatableItemSetCallback@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@PAUIViewFilters@@J@Z @ 0x698D83D0 (-Initialize@CShellFolderSet@@UAGJKHPAUIUpdatableItemSetCallback@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_IT.c)
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetIDList@CShellFolderSet@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698D84E0
 * Reason: Hex-Rays returned no pseudocode for 0x698D84E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698D84E0: mov     edi, edi
 * 00000000698D84E2: push    ebp; struct _ITEMIDLIST_RELATIVE *
 * 00000000698D84E3: mov     ebp, esp
 * 00000000698D84E5: mov     edx, [ebp+this]
 * 00000000698D84E8: mov     ecx, 8000FFFFh
 * 00000000698D84ED: add     edx, 8
 * 00000000698D84F0: cmp     dword ptr [edx], 0
 * 00000000698D84F3: jnz     short loc_698D84FF
 * 00000000698D84F5: mov     ecx, [ebp+arg_4]
 * 00000000698D84F8: call    ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z; SHILClone(_ITEMIDLIST_RELATIVE const *,_ITEMIDLIST_RELATIVE * *)
 * 00000000698D84FD: mov     ecx, eax
 * 00000000698D84FF: mov     eax, ecx
 * 00000000698D8501: pop     ebp
 * 00000000698D8502: retn    8
 */
