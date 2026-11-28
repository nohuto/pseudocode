/*
 * XREFs of ?EnumObjects@CTasksFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B830C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CAppletAndTaskEnum@@SGJKPBGPAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69B82EFB (-CreateInstance@CAppletAndTaskEnum@@SGJKPBGPAUICondition@@ABU_GUID@@PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?EnumObjects@CTasksFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B830C0
 * Reason: Hex-Rays returned no pseudocode for 0x69B830C0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B830C0: mov     edi, edi
 * 0000000069B830C2: push    ebp; struct _GUID *
 * 0000000069B830C3: mov     ebp, esp
 * 0000000069B830C5: mov     edx, [ebp+arg_C]
 * 0000000069B830C8: mov     ecx, [ebp+arg_8]
 * 0000000069B830CB: mov     eax, ecx
 * 0000000069B830CD: and     eax, 60h
 * 0000000069B830D0: and     dword ptr [edx], 0
 * 0000000069B830D3: cmp     al, 60h ; '`'
 * 0000000069B830D5: jnz     short loc_69B830E9
 * 0000000069B830D7: mov     eax, [ebp+this]
 * 0000000069B830DA: push    edx; struct ICondition *
 * 0000000069B830DB: push    ecx; unsigned __int16 *
 * 0000000069B830DC: push    dword ptr [eax+34h]; unsigned int
 * 0000000069B830DF: mov     edx, [eax+38h]
 * 0000000069B830E2: call    ?CreateInstance@CAppletAndTaskEnum@@SGJKPBGPAUICondition@@ABU_GUID@@PAPAX@Z; CAppletAndTaskEnum::CreateInstance(ulong,ushort const *,ICondition *,_GUID const &,void * *)
 * 0000000069B830E7: jmp     short loc_69B830EC
 * 0000000069B830E9: xor     eax, eax
 * 0000000069B830EB: inc     eax
 * 0000000069B830EC: pop     ebp
 * 0000000069B830ED: retn    10h
 */
