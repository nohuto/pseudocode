/*
 * XREFs of _COpenSearchViewSiteExecute_CreateInstance@12 @ 0x69AA01E0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z @ 0x69A9F711 (-s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUI.c)
 */

/*
 * Hex-Rays decompilation failed for _COpenSearchViewSiteExecute_CreateInstance@12 @ 0x69AA01E0
 * Reason: Hex-Rays returned no pseudocode for 0x69AA01E0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AA01E0: mov     edi, edi
 * 0000000069AA01E2: push    ebp; struct _GUID *
 * 0000000069AA01E3: mov     ebp, esp
 * 0000000069AA01E5: push    [ebp+arg_8]; int (__stdcall *)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *)
 * 0000000069AA01E8: mov     edx, [ebp+arg_4]
 * 0000000069AA01EB: mov     ecx, offset ?_OnOpenSearchViewSite@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z; _OnOpenSearchViewSite(IUnknown *,IShellItemArray *,IBindCtx *)
 * 0000000069AA01F0: call    ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z; CExecuteCommon::s_CreateInstance(long (*)(IUnknown *,IShellItemArray *,IBindCtx *),_GUID const &,void * *)
 * 0000000069AA01F5: pop     ebp
 * 0000000069AA01F6: retn    0Ch
 */
