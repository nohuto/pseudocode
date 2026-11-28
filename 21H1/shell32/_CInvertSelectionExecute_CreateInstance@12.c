/*
 * XREFs of _CInvertSelectionExecute_CreateInstance@12 @ 0x69AA0100
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z @ 0x69A9F711 (-s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUI.c)
 */

/*
 * Hex-Rays decompilation failed for _CInvertSelectionExecute_CreateInstance@12 @ 0x69AA0100
 * Reason: Hex-Rays returned no pseudocode for 0x69AA0100
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AA0100: mov     edi, edi
 * 0000000069AA0102: push    ebp; struct _GUID *
 * 0000000069AA0103: mov     ebp, esp
 * 0000000069AA0105: push    [ebp+arg_8]; int (__stdcall *)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *)
 * 0000000069AA0108: mov     edx, [ebp+arg_4]
 * 0000000069AA010B: mov     ecx, offset ?_OnInvertSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z; _OnInvertSelection(IUnknown *,IShellItemArray *,IBindCtx *)
 * 0000000069AA0110: call    ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z; CExecuteCommon::s_CreateInstance(long (*)(IUnknown *,IShellItemArray *,IBindCtx *),_GUID const &,void * *)
 * 0000000069AA0115: pop     ebp
 * 0000000069AA0116: retn    0Ch
 */
