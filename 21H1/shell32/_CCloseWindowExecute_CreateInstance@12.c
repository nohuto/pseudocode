/*
 * XREFs of _CCloseWindowExecute_CreateInstance@12 @ 0x69A9FF30
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z @ 0x69A9F711 (-s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUI.c)
 */

/*
 * Hex-Rays decompilation failed for _CCloseWindowExecute_CreateInstance@12 @ 0x69A9FF30
 * Reason: Hex-Rays returned no pseudocode for 0x69A9FF30
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A9FF30: mov     edi, edi
 * 0000000069A9FF32: push    ebp; struct _GUID *
 * 0000000069A9FF33: mov     ebp, esp
 * 0000000069A9FF35: push    [ebp+arg_8]; int (__stdcall *)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *)
 * 0000000069A9FF38: mov     edx, [ebp+arg_4]
 * 0000000069A9FF3B: mov     ecx, offset ?_OnCloseWindow@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z; _OnCloseWindow(IUnknown *,IShellItemArray *,IBindCtx *)
 * 0000000069A9FF40: call    ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z; CExecuteCommon::s_CreateInstance(long (*)(IUnknown *,IShellItemArray *,IBindCtx *),_GUID const &,void * *)
 * 0000000069A9FF45: pop     ebp
 * 0000000069A9FF46: retn    0Ch
 */
