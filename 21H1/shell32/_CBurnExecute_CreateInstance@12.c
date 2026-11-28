/*
 * XREFs of _CBurnExecute_CreateInstance@12 @ 0x69A9FF10
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z @ 0x69A9F711 (-s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUI.c)
 */

/*
 * Hex-Rays decompilation failed for _CBurnExecute_CreateInstance@12 @ 0x69A9FF10
 * Reason: Hex-Rays returned no pseudocode for 0x69A9FF10
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A9FF10: mov     edi, edi
 * 0000000069A9FF12: push    ebp; struct _GUID *
 * 0000000069A9FF13: mov     ebp, esp
 * 0000000069A9FF15: push    [ebp+arg_8]; int (__stdcall *)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *)
 * 0000000069A9FF18: mov     edx, [ebp+arg_4]
 * 0000000069A9FF1B: mov     ecx, offset ?_OnSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z; _OnSendToCD(IUnknown *,IShellItemArray *,IBindCtx *)
 * 0000000069A9FF20: call    ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z; CExecuteCommon::s_CreateInstance(long (*)(IUnknown *,IShellItemArray *,IBindCtx *),_GUID const &,void * *)
 * 0000000069A9FF25: pop     ebp
 * 0000000069A9FF26: retn    0Ch
 */
