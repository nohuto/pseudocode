/*
 * XREFs of _CTopViewRestoreDefaultExecute_CreateInstance@12 @ 0x69AE3750
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z @ 0x69A9F711 (-s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUI.c)
 */

/*
 * Hex-Rays decompilation failed for _CTopViewRestoreDefaultExecute_CreateInstance@12 @ 0x69AE3750
 * Reason: Hex-Rays returned no pseudocode for 0x69AE3750
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AE3750: mov     edi, edi
 * 0000000069AE3752: push    ebp; struct _GUID *
 * 0000000069AE3753: mov     ebp, esp
 * 0000000069AE3755: push    [ebp+arg_8]; int (__stdcall *)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *)
 * 0000000069AE3758: mov     edx, [ebp+arg_4]
 * 0000000069AE375B: mov     ecx, offset ?_OnRestoreDefault@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z; _OnRestoreDefault(IUnknown *,IShellItemArray *,IBindCtx *)
 * 0000000069AE3760: call    ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z; CExecuteCommon::s_CreateInstance(long (*)(IUnknown *,IShellItemArray *,IBindCtx *),_GUID const &,void * *)
 * 0000000069AE3765: pop     ebp
 * 0000000069AE3766: retn    0Ch
 */
