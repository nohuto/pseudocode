/*
 * XREFs of ?SHRegSetFILETIME@@YGJPAUHKEY__@@PBG1PBU_FILETIME@@@Z @ 0x69A7AABB
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z @ 0x6995A8FB (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AAEXXZ @ 0x69A7B3B6 (-_DoNotificationUI@CLowDiskSpaceUI@@AAEXXZ.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0@Z @ 0x69A7C936 (-_ExecuteOptinState@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x69963286 (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SHRegSetFILETIME@@YGJPAUHKEY__@@PBG1PBU_FILETIME@@@Z @ 0x69A7AABB
 * Reason: Hex-Rays returned no pseudocode for 0x69A7AABB
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A7AABB: mov     edi, edi
 * 0000000069A7AABD: push    ebp; unsigned int
 * 0000000069A7AABE: mov     ebp, esp
 * 0000000069A7AAC0: push    ecx; void *
 * 0000000069A7AAC1: push    8; cbData
 * 0000000069A7AAC3: push    [ebp+arg_4]; unsigned __int16 *
 * 0000000069A7AAC6: mov     ecx, 80000001h
 * 0000000069A7AACB: push    3; dwType
 * 0000000069A7AACD: push    [ebp+lpValueName]; lpValueName
 * 0000000069A7AAD0: call    ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z; _RegSetKeyValueWithSDDL(HKEY__ *,ushort const *,ushort const *,ulong,void const *,ulong,_SECURITY_ATTRIBUTES *)
 * 0000000069A7AAD5: test    eax, eax
 * 0000000069A7AAD7: jle     short loc_69A7AAE1
 * 0000000069A7AAD9: movzx   eax, ax
 * 0000000069A7AADC: or      eax, 80070000h
 * 0000000069A7AAE1: pop     ebp
 * 0000000069A7AAE2: retn    8
 */
