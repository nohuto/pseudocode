/*
 * XREFs of ?EnumObjects@CHomeGroupUserFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69C62040
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CHomeGroupUserShareEnumerator@@SGJPAUHWND__@@KPAVCHomeGroupUserFolder@@PBGABU_GUID@@PAPAX@Z @ 0x69C6395C (-s_CreateInstance@CHomeGroupUserShareEnumerator@@SGJPAUHWND__@@KPAVCHomeGroupUserFolder@@PBGABU_.c)
 */

/*
 * Hex-Rays decompilation failed for ?EnumObjects@CHomeGroupUserFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69C62040
 * Reason: Hex-Rays returned no pseudocode for 0x69C62040
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C62040: mov     edi, edi
 * 0000000069C62042: push    ebp; struct _GUID *
 * 0000000069C62043: mov     ebp, esp
 * 0000000069C62045: push    [ebp+arg_C]; unsigned __int16 *
 * 0000000069C62048: mov     eax, [ebp+this]
 * 0000000069C6204B: mov     edx, [ebp+arg_8]
 * 0000000069C6204E: push    ecx; struct CHomeGroupUserFolder *
 * 0000000069C6204F: mov     ecx, [ebp+arg_4]
 * 0000000069C62052: push    dword ptr [eax+28h]; unsigned int
 * 0000000069C62055: add     eax, 0FFFFFFF4h
 * 0000000069C62058: push    eax; HWND
 * 0000000069C62059: call    ?s_CreateInstance@CHomeGroupUserShareEnumerator@@SGJPAUHWND__@@KPAVCHomeGroupUserFolder@@PBGABU_GUID@@PAPAX@Z; CHomeGroupUserShareEnumerator::s_CreateInstance(HWND__ *,ulong,CHomeGroupUserFolder *,ushort const *,_GUID const &,void * *)
 * 0000000069C6205E: pop     ebp
 * 0000000069C6205F: retn    10h
 */
