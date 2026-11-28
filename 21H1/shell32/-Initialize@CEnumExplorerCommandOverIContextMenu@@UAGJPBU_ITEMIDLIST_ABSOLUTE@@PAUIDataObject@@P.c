/*
 * XREFs of ?Initialize@CEnumExplorerCommandOverIContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69B301A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 */

/*
 * Hex-Rays decompilation failed for ?Initialize@CEnumExplorerCommandOverIContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69B301A0
 * Reason: Hex-Rays returned no pseudocode for 0x69B301A0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B301A0: mov     edi, edi
 * 0000000069B301A2: push    ebp; struct IDataObject *
 * 0000000069B301A3: mov     ebp, esp
 * 0000000069B301A5: mov     eax, [ebp+this]
 * 0000000069B301A8: push    [ebp+arg_C]; struct _ITEMIDLIST_ABSOLUTE *
 * 0000000069B301AB: mov     edx, [ebp+arg_4]
 * 0000000069B301AE: push    [ebp+punk]; punk
 * 0000000069B301B1: mov     ecx, [eax+0Ch]
 * 0000000069B301B4: call    ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z; IShellExtInit_Initialize(IUnknown *,_ITEMIDLIST_ABSOLUTE const *,IDataObject *,HKEY__ *)
 * 0000000069B301B9: pop     ebp
 * 0000000069B301BA: retn    10h
 */
