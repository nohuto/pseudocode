/*
 * XREFs of _CSelectNoneExecute_CreateInstance@12 @ 0x69AA0520
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z @ 0x69A9F711 (-s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUI.c)
 */

/*
 * Hex-Rays decompilation failed for _CSelectNoneExecute_CreateInstance@12 @ 0x69AA0520
 * Reason: Hex-Rays returned no pseudocode for 0x69AA0520
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AA0520: mov     edi, edi
 * 0000000069AA0522: push    ebp; struct _GUID *
 * 0000000069AA0523: mov     ebp, esp
 * 0000000069AA0525: push    [ebp+arg_8]; int (__stdcall *)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *)
 * 0000000069AA0528: mov     edx, [ebp+arg_4]
 * 0000000069AA052B: mov     ecx, offset ?_OnSelectNone@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z; _OnSelectNone(IUnknown *,IShellItemArray *,IBindCtx *)
 * 0000000069AA0530: call    ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z; CExecuteCommon::s_CreateInstance(long (*)(IUnknown *,IShellItemArray *,IBindCtx *),_GUID const &,void * *)
 * 0000000069AA0535: pop     ebp
 * 0000000069AA0536: retn    0Ch
 */
