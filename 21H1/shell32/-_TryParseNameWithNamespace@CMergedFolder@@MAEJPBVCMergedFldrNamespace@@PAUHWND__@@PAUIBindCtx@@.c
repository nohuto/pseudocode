/*
 * XREFs of ?_TryParseNameWithNamespace@CMergedFolder@@MAEJPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx@@PBGPAPAU_ITEMID_CHILD@@@Z @ 0x69B67D80
 * Callers:
 *     ?_ParseNameWithRestriction@CCDBurnFolder@@AAEJPBGPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx@@0PAPAU_ITEMID_CHILD@@@Z @ 0x69B5F144 (-_ParseNameWithRestriction@CCDBurnFolder@@AAEJPBGPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx.c)
 *     ?_TryParseNameWithNamespace@CCDBurnFolder@@MAEJPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx@@PBGPAPAU_ITEMID_CHILD@@@Z @ 0x69B5F250 (-_TryParseNameWithNamespace@CCDBurnFolder@@MAEJPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx@@.c)
 * Callees:
 *     ?ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@Z @ 0x69A43B48 (-ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@.c)
 */

/*
 * Hex-Rays decompilation failed for ?_TryParseNameWithNamespace@CMergedFolder@@MAEJPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx@@PBGPAPAU_ITEMID_CHILD@@@Z @ 0x69B67D80
 * Reason: Hex-Rays returned no pseudocode for 0x69B67D80
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B67D80: mov     edi, edi
 * 0000000069B67D82: push    ebp; struct _ITEMID_CHILD **
 * 0000000069B67D83: mov     ebp, esp
 * 0000000069B67D85: mov     eax, [ebp+arg_0]
 * 0000000069B67D88: mov     edx, [ebp+arg_4]
 * 0000000069B67D8B: push    ecx; unsigned int *
 * 0000000069B67D8C: push    [ebp+arg_10]; unsigned __int16 *
 * 0000000069B67D8F: push    ecx; struct IBindCtx *
 * 0000000069B67D90: push    [ebp+arg_C]; HWND
 * 0000000069B67D93: mov     ecx, [eax]
 * 0000000069B67D95: push    [ebp+arg_8]; struct IShellFolder *
 * 0000000069B67D98: call    ?ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@Z; ParseDisplayNameChild(IShellFolder *,HWND__ *,IBindCtx *,ushort const *,ulong *,_ITEMID_CHILD * *,ulong *)
 * 0000000069B67D9D: cmp     eax, 80070490h
 * 0000000069B67DA2: jnz     short loc_69B67DA9
 * 0000000069B67DA4: mov     eax, 80070002h
 * 0000000069B67DA9: pop     ebp
 * 0000000069B67DAA: retn    14h
 */
