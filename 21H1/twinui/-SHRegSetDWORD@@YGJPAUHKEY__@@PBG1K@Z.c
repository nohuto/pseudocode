/*
 * XREFs of ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x101E0187
 * Callers:
 *     _lambda_0151405883d0c4f30d21294d25d3ebbf_::operator() @ 0x101449C3 (_lambda_0151405883d0c4f30d21294d25d3ebbf_--operator().c)
 *     ?GetShellModeTriggerConfig@TabletModeController@@UAGJPAW4SHELLMODE_TRIGGER_CONFIG@@PAH@Z @ 0x101504F0 (-GetShellModeTriggerConfig@TabletModeController@@UAGJPAW4SHELLMODE_TRIGGER_CONFIG@@PAH@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x100AC5DD (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x101E0187
 * Reason: Hex-Rays returned no pseudocode for 0x101E0187
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101E0187: mov     edi, edi
 * 00000000101E0189: push    ebp; unsigned int
 * 00000000101E018A: mov     ebp, esp
 * 00000000101E018C: push    ecx; void *
 * 00000000101E018D: push    4; cbData
 * 00000000101E018F: lea     eax, [ebp+Data]
 * 00000000101E0192: push    eax; lpData
 * 00000000101E0193: push    4; dwType
 * 00000000101E0195: push    [ebp+lpValueName]; lpValueName
 * 00000000101E0198: call    ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z; _RegSetKeyValueWithSDDL(HKEY__ *,ushort const *,ushort const *,ulong,void const *,ulong,_SECURITY_ATTRIBUTES *)
 * 00000000101E019D: test    eax, eax
 * 00000000101E019F: jle     short loc_101E01A9
 * 00000000101E01A1: movzx   eax, ax
 * 00000000101E01A4: or      eax, 80070000h
 * 00000000101E01A9: pop     ebp
 * 00000000101E01AA: retn    8
 */
