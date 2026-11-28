/*
 * XREFs of ?EnterPreview@CIconSizeCommand@@QAEJXZ @ 0x69B186A4
 * Callers:
 *     ?Preview@CSelectIconSizeCommand@@UAGJPAUIShellItemArray@@@Z @ 0x69B19850 (-Preview@CSelectIconSizeCommand@@UAGJPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_GetViewModeAndIconSizeFromSite@@YGJPAUIUnknown@@PAW4FOLDERVIEWMODE@@PAH@Z @ 0x69B19B6F (-_GetViewModeAndIconSizeFromSite@@YGJPAUIUnknown@@PAW4FOLDERVIEWMODE@@PAH@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?EnterPreview@CIconSizeCommand@@QAEJXZ @ 0x69B186A4
 * Reason: Hex-Rays returned no pseudocode for 0x69B186A4
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B186A4: mov     edi, edi
 * 0000000069B186A6: push    esi; enum FOLDERVIEWMODE *
 * 0000000069B186A7: mov     esi, ecx
 * 0000000069B186A9: xor     eax, eax
 * 0000000069B186AB: cmp     [esi+3Ch], al
 * 0000000069B186AE: jnz     short loc_69B186C7
 * 0000000069B186B0: mov     ecx, [esi+4]
 * 0000000069B186B3: lea     eax, [esi+44h]
 * 0000000069B186B6: push    eax; struct IUnknown *
 * 0000000069B186B7: lea     edx, [esi+40h]
 * 0000000069B186BA: call    ?_GetViewModeAndIconSizeFromSite@@YGJPAUIUnknown@@PAW4FOLDERVIEWMODE@@PAH@Z; _GetViewModeAndIconSizeFromSite(IUnknown *,FOLDERVIEWMODE *,int *)
 * 0000000069B186BF: test    eax, eax
 * 0000000069B186C1: setns   cl
 * 0000000069B186C4: mov     [esi+3Ch], cl
 * 0000000069B186C7: pop     esi
 * 0000000069B186C8: retn
 */
