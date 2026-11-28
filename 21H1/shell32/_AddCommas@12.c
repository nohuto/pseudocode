/*
 * XREFs of _AddCommas@12 @ 0x699882A8
 * Callers:
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AAEJIIABUtagPROPVARIANT@@PAU2@@Z @ 0x698C3012 (-_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AAEJIIABUtagPROPVARIANT@@PAU2@@Z.c)
 *     ?GetDescription@CConfirmationInterrupt@@UAGJPAPAG@Z @ 0x69BD2050 (-GetDescription@CConfirmationInterrupt@@UAGJPAPAG@Z.c)
 *     ?_FormatDescriptionText@CTransferConfirmation@@AAEJPAUHWND__@@@Z @ 0x69BD40BC (-_FormatDescriptionText@CTransferConfirmation@@AAEJPAUHWND__@@@Z.c)
 *     ?s_FillPreviewPaneCount@@YGJPAVElement@DirectUI@@KKPAVDUIXmlParser@2@@Z @ 0x69BECD4F (-s_FillPreviewPaneCount@@YGJPAVElement@DirectUI@@KKPAVDUIXmlParser@2@@Z.c)
 * Callees:
 *     ?AddCommas64@@YGPAG_JPAGI@Z @ 0x698F229D (-AddCommas64@@YGPAG_JPAGI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _AddCommas@12 @ 0x699882A8
 * Reason: Hex-Rays returned no pseudocode for 0x699882A8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000699882A8: mov     edi, edi
 * 00000000699882AA: push    ebp; unsigned __int16 *
 * 00000000699882AB: mov     ebp, esp
 * 00000000699882AD: and     esp, 0FFFFFFF8h
 * 00000000699882B0: mov     eax, edx
 * 00000000699882B2: mov     edx, [ebp+arg_0]
 * 00000000699882B5: push    0
 * 00000000699882B7: push    ecx; __int64
 * 00000000699882B8: mov     ecx, eax
 * 00000000699882BA: call    ?AddCommas64@@YGPAG_JPAGI@Z; AddCommas64(__int64,ushort *,uint)
 * 00000000699882BF: mov     esp, ebp
 * 00000000699882C1: pop     ebp
 * 00000000699882C2: retn    4
 */
