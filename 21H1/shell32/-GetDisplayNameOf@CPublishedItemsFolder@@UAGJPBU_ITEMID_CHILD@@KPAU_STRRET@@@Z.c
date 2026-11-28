/*
 * XREFs of ?GetDisplayNameOf@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B49390
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayNameOf@CLibrariesFolderBase@@QAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69C40061 (-GetDisplayNameOf@CLibrariesFolderBase@@QAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetDisplayNameOf@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B49390
 * Reason: Hex-Rays returned no pseudocode for 0x69B49390
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B49390: mov     edi, edi
 * 0000000069B49392: push    ebp; unsigned int
 * 0000000069B49393: mov     ebp, esp
 * 0000000069B49395: push    [ebp+arg_C]; struct _ITEMID_CHILD *
 * 0000000069B49398: mov     ecx, [ebp+this]
 * 0000000069B4939B: push    [ebp+arg_8]; this
 * 0000000069B4939E: mov     edx, [ebp+arg_4]
 * 0000000069B493A1: lea     ecx, [ecx-10h]
 * 0000000069B493A4: call    ?GetDisplayNameOf@CLibrariesFolderBase@@QAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z; CLibrariesFolderBase::GetDisplayNameOf(_ITEMID_CHILD const *,ulong,_STRRET *)
 * 0000000069B493A9: pop     ebp
 * 0000000069B493AA: retn    10h
 */
