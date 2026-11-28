/*
 * XREFs of ?CSyncStatusHandler_InitTestIntegrationManager@@YGHPAT_RTL_RUN_ONCE@@PAXPAPAX@Z @ 0x698D2FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetGUID@@YGJPAUHKEY__@@PBG1PAU_GUID@@@Z @ 0x698D3078 (-SHRegGetGUID@@YGJPAUHKEY__@@PBG1PAU_GUID@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CSyncStatusHandler_InitTestIntegrationManager@@YGHPAT_RTL_RUN_ONCE@@PAXPAPAX@Z @ 0x698D2FC0
 * Reason: Hex-Rays returned no pseudocode for 0x698D2FC0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698D2FC0: push    offset ?g_clsidTestSyncManager@@3U_GUID@@A; unsigned __int16 *
 * 00000000698D2FC5: push    offset stru_698439B0; HKEY
 * 00000000698D2FCA: mov     edx, offset aSoftwareMicros_146; "SOFTWARE\\Microsoft\\Windows\\CurrentVe"...
 * 00000000698D2FCF: mov     ecx, 80000002h
 * 00000000698D2FD4: call    ?SHRegGetGUID@@YGJPAUHKEY__@@PBG1PAU_GUID@@@Z; SHRegGetGUID(HKEY__ *,ushort const *,ushort const *,_GUID *)
 * 00000000698D2FD9: xor     eax, eax
 * 00000000698D2FDB: inc     eax
 * 00000000698D2FDC: retn    0Ch
 */
