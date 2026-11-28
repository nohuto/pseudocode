/*
 * XREFs of _CSelectAllExecute_CreateInstance@12 @ 0x69AA0500
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z @ 0x69A9F711 (-s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUI.c)
 */

/*
 * Hex-Rays decompilation failed for _CSelectAllExecute_CreateInstance@12 @ 0x69AA0500
 * Reason: Hex-Rays returned no pseudocode for 0x69AA0500
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AA0500: mov     edi, edi
 * 0000000069AA0502: push    ebp; struct _GUID *
 * 0000000069AA0503: mov     ebp, esp
 * 0000000069AA0505: push    [ebp+arg_8]; int (__stdcall *)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *)
 * 0000000069AA0508: mov     edx, [ebp+arg_4]
 * 0000000069AA050B: mov     ecx, offset ?_OnSelectAll@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z; _OnSelectAll(IUnknown *,IShellItemArray *,IBindCtx *)
 * 0000000069AA0510: call    ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z; CExecuteCommon::s_CreateInstance(long (*)(IUnknown *,IShellItemArray *,IBindCtx *),_GUID const &,void * *)
 * 0000000069AA0515: pop     ebp
 * 0000000069AA0516: retn    0Ch
 */
