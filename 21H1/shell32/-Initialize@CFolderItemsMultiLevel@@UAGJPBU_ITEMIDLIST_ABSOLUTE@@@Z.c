/*
 * XREFs of ?Initialize@CFolderItemsMultiLevel@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CC8E90
 * Callers:
 *     <none>
 * Callees:
 *     ?CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z @ 0x69977449 (-CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Initialize@CFolderItemsMultiLevel@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CC8E90
 * Reason: Hex-Rays returned no pseudocode for 0x69CC8E90
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CC8E90: mov     edi, edi
 * 0000000069CC8E92: push    ebp; struct IShellFolder *
 * 0000000069CC8E93: mov     ebp, esp
 * 0000000069CC8E95: mov     eax, [ebp+this]
 * 0000000069CC8E98: xor     ecx, ecx
 * 0000000069CC8E9A: mov     edx, [ebp+arg_4]
 * 0000000069CC8E9D: add     eax, 28h ; '('
 * 0000000069CC8EA0: push    eax; struct _ITEMIDLIST_RELATIVE *
 * 0000000069CC8EA1: push    0; HWND
 * 0000000069CC8EA3: call    ?CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z; CFolder_Create2(HWND__ *,_ITEMIDLIST_RELATIVE const *,IShellFolder *,CFolder * *)
 * 0000000069CC8EA8: pop     ebp
 * 0000000069CC8EA9: retn    8
 */
