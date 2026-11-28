/*
 * XREFs of _CRenameExecute_CreateInstance@12 @ 0x69AA0440
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z @ 0x69A9F711 (-s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUI.c)
 */

/*
 * Hex-Rays decompilation failed for _CRenameExecute_CreateInstance@12 @ 0x69AA0440
 * Reason: Hex-Rays returned no pseudocode for 0x69AA0440
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AA0440: mov     edi, edi
 * 0000000069AA0442: push    ebp; struct _GUID *
 * 0000000069AA0443: mov     ebp, esp
 * 0000000069AA0445: push    [ebp+arg_8]; int (__stdcall *)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *)
 * 0000000069AA0448: mov     edx, [ebp+arg_4]
 * 0000000069AA044B: mov     ecx, offset ?_OnRename@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z; _OnRename(IUnknown *,IShellItemArray *,IBindCtx *)
 * 0000000069AA0450: call    ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z; CExecuteCommon::s_CreateInstance(long (*)(IUnknown *,IShellItemArray *,IBindCtx *),_GUID const &,void * *)
 * 0000000069AA0455: pop     ebp
 * 0000000069AA0456: retn    0Ch
 */
