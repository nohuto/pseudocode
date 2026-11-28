/*
 * XREFs of ?SHRegGetBOOL@@YGJPAUHKEY__@@PBG1PAH@Z @ 0x101CBE2E
 * Callers:
 *     ?SetCSMState@TabletModeStateHelper@@QAEXXZ @ 0x100AE12A (-SetCSMState@TabletModeStateHelper@@QAEXXZ.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QAEJXZ @ 0x10106759 (-RuntimeClassInitialize@TabletModeController@@QAEJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SHRegGetBOOL@@YGJPAUHKEY__@@PBG1PAH@Z @ 0x101CBE2E
 * Reason: Hex-Rays returned no pseudocode for 0x101CBE2E
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101CBE2E: mov     edi, edi
 * 00000000101CBE30: push    ebp; unsigned int
 * 00000000101CBE31: mov     ebp, esp
 * 00000000101CBE33: push    [ebp+arg_4]; unsigned __int16 *
 * 00000000101CBE36: push    0; unsigned __int16 *
 * 00000000101CBE38: push    [ebp+lpValue]; lpValue
 * 00000000101CBE3B: call    ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z; SHRegGetBOOLWithREGSAM(HKEY__ *,ushort const *,ushort const *,ulong,int *)
 * 00000000101CBE40: pop     ebp
 * 00000000101CBE41: retn    8
 */
