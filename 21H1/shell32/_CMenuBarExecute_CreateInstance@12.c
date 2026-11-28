/*
 * XREFs of _CMenuBarExecute_CreateInstance@12 @ 0x69AA0120
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z @ 0x69A9F711 (-s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUI.c)
 */

/*
 * Hex-Rays decompilation failed for _CMenuBarExecute_CreateInstance@12 @ 0x69AA0120
 * Reason: Hex-Rays returned no pseudocode for 0x69AA0120
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AA0120: mov     edi, edi
 * 0000000069AA0122: push    ebp; struct _GUID *
 * 0000000069AA0123: mov     ebp, esp
 * 0000000069AA0125: push    [ebp+arg_8]; int (__stdcall *)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *)
 * 0000000069AA0128: mov     edx, [ebp+arg_4]
 * 0000000069AA012B: mov     ecx, offset ?_OnToggleClassicMenus@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z; _OnToggleClassicMenus(IUnknown *,IShellItemArray *,IBindCtx *)
 * 0000000069AA0130: call    ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z; CExecuteCommon::s_CreateInstance(long (*)(IUnknown *,IShellItemArray *,IBindCtx *),_GUID const &,void * *)
 * 0000000069AA0135: pop     ebp
 * 0000000069AA0136: retn    0Ch
 */
