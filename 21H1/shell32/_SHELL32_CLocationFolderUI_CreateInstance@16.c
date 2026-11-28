/*
 * XREFs of _SHELL32_CLocationFolderUI_CreateInstance@16 @ 0x69AD4480
 * Callers:
 *     <none>
 * Callees:
 *     ?CLocationFolderUI_CreateInstance@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69CA381A (-CLocationFolderUI_CreateInstance@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _SHELL32_CLocationFolderUI_CreateInstance@16 @ 0x69AD4480
 * Reason: Hex-Rays returned no pseudocode for 0x69AD4480
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AD4480: mov     edi, edi
 * 0000000069AD4482: push    ebp; struct _GUID *
 * 0000000069AD4483: mov     ebp, esp
 * 0000000069AD4485: push    [ebp+arg_C]; struct IShellItem *
 * 0000000069AD4488: mov     edx, [ebp+arg_4]
 * 0000000069AD448B: push    [ebp+arg_8]; struct _ITEMIDLIST_ABSOLUTE *
 * 0000000069AD448E: mov     ecx, [ebp+arg_0]
 * 0000000069AD4491: call    ?CLocationFolderUI_CreateInstance@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItem@@ABU_GUID@@PAPAX@Z; CLocationFolderUI_CreateInstance(_ITEMIDLIST_ABSOLUTE const *,IShellItem *,_GUID const &,void * *)
 * 0000000069AD4496: pop     ebp
 * 0000000069AD4497: retn    10h
 */
