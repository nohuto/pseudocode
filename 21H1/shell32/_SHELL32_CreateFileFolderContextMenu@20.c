/*
 * XREFs of _SHELL32_CreateFileFolderContextMenu@20 @ 0x69AD46F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateFileFolderContextMenu@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69A75D54 (-CreateFileFolderContextMenu@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU_GUID@@PAPA.c)
 */

/*
 * Hex-Rays decompilation failed for _SHELL32_CreateFileFolderContextMenu@20 @ 0x69AD46F0
 * Reason: Hex-Rays returned no pseudocode for 0x69AD46F0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AD46F0: mov     edi, edi
 * 0000000069AD46F2: push    ebp; struct _GUID *
 * 0000000069AD46F3: mov     ebp, esp
 * 0000000069AD46F5: push    [ebp+arg_10]; HWND
 * 0000000069AD46F8: mov     edx, [ebp+arg_4]
 * 0000000069AD46FB: push    [ebp+arg_C]; struct _ITEMIDLIST_ABSOLUTE *
 * 0000000069AD46FE: mov     ecx, [ebp+arg_0]
 * 0000000069AD4701: push    [ebp+arg_8]; struct IUnknown *
 * 0000000069AD4704: call    ?CreateFileFolderContextMenu@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU_GUID@@PAPAX@Z; CreateFileFolderContextMenu(IUnknown *,_ITEMIDLIST_ABSOLUTE const *,HWND__ *,_GUID const &,void * *)
 * 0000000069AD4709: pop     ebp
 * 0000000069AD470A: retn    14h
 */
