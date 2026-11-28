/*
 * XREFs of ?_SetColors@CMenuBandMetrics@@QAEXXZ @ 0x698D01A9
 * Callers:
 *     ?Init@CMenuBandMetrics@@QAEXPAUHWND__@@@Z @ 0x698CFEDE (-Init@CMenuBandMetrics@@QAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?GetLumColor@@YGKHH@Z @ 0x698D01DC (-GetLumColor@@YGKHH@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_SetColors@CMenuBandMetrics@@QAEXXZ @ 0x698D01A9
 * Reason: Hex-Rays returned no pseudocode for 0x698D01A9
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698D01A9: mov     edi, edi
 * 00000000698D01AB: push    esi; int
 * 00000000698D01AC: push    4; nIndex
 * 00000000698D01AE: mov     esi, ecx
 * 00000000698D01B0: call    ds:__imp__GetSysColor@4; GetSysColor(x)
 * 00000000698D01B6: push    7; nIndex
 * 00000000698D01B8: mov     [esi+38h], eax
 * 00000000698D01BB: call    ds:__imp__GetSysColor@4; GetSysColor(x)
 * 00000000698D01C1: push    14h
 * 00000000698D01C3: pop     edx
 * 00000000698D01C4: mov     [esi+40h], eax
 * 00000000698D01C7: call    ?GetLumColor@@YGKHH@Z; GetLumColor(int,int)
 * 00000000698D01CC: push    0FFFFFFECh
 * 00000000698D01CE: pop     edx
 * 00000000698D01CF: mov     [esi+3Ch], eax
 * 00000000698D01D2: call    ?GetLumColor@@YGKHH@Z; GetLumColor(int,int)
 * 00000000698D01D7: mov     [esi+44h], eax
 * 00000000698D01DA: pop     esi
 * 00000000698D01DB: retn
 */
