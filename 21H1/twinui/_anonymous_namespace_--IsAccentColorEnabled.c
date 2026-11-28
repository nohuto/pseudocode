/*
 * XREFs of _anonymous_namespace_::IsAccentColorEnabled @ 0x102E2375
 * Callers:
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x102E0E3D (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _anonymous_namespace_::IsAccentColorEnabled @ 0x102E2375
 * Reason: Hex-Rays returned no pseudocode for 0x102E2375
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102E2375: mov     edi, edi
 * 00000000102E2377: push    ebp; char *
 * 00000000102E2378: mov     ebp, esp
 * 00000000102E237A: push    ecx; unsigned int
 * 00000000102E237B: and     dword ptr [ebp+var_4], 0
 * 00000000102E237F: lea     eax, [ebp+var_4]
 * 00000000102E2382: push    eax; unsigned __int16 *
 * 00000000102E2383: push    0; unsigned __int16 *
 * 00000000102E2385: push    offset stru_100890B8; lpValue
 * 00000000102E238A: mov     edx, offset aSoftwareMicros_32; "SOFTWARE\\Microsoft\\Windows\\CurrentVe"...
 * 00000000102E238F: mov     ecx, 80000001h
 * 00000000102E2394: call    ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z; SHRegGetBOOLWithREGSAM(HKEY__ *,ushort const *,ushort const *,ulong,int *)
 * 00000000102E2399: test    eax, eax
 * 00000000102E239B: jns     short loc_102E23B0
 * 00000000102E239D: mov     ecx, [ebp+4]
 * 00000000102E23A0: mov     edx, 11Eh
 * 00000000102E23A5: push    eax; void *
 * 00000000102E23A6: push    offset aShellTwinuiNot_0; "shell\\twinui\\notes\\notesmanager\\lib"...
 * 00000000102E23AB: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000102E23B0: cmp     dword ptr [ebp+var_4], 0
 * 00000000102E23B4: setnz   al
 * 00000000102E23B7: leave
 * 00000000102E23B8: retn
 */
