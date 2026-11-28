/*
 * XREFs of ?CreateInstance@RudeWindowManagerClassFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011B7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?RudeWindowManager_CreateInstance@@YGJPAUIRudeWindowWin32Functions@@ABU_GUID@@PAPAX@Z @ 0x1011B7C5 (-RudeWindowManager_CreateInstance@@YGJPAUIRudeWindowWin32Functions@@ABU_GUID@@PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CreateInstance@RudeWindowManagerClassFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011B7A0
 * Reason: Hex-Rays returned no pseudocode for 0x1011B7A0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001011B7A0: mov     edi, edi
 * 000000001011B7A2: push    ebp; struct _GUID *
 * 000000001011B7A3: mov     ebp, esp
 * 000000001011B7A5: mov     eax, [ebp+arg_C]
 * 000000001011B7A8: and     dword ptr [eax], 0
 * 000000001011B7AB: cmp     [ebp+arg_4], 0
 * 000000001011B7AF: jnz     short loc_1011B7BE
 * 000000001011B7B1: mov     edx, [ebp+arg_8]
 * 000000001011B7B4: push    eax; struct IRudeWindowWin32Functions *
 * 000000001011B7B5: call    ?RudeWindowManager_CreateInstance@@YGJPAUIRudeWindowWin32Functions@@ABU_GUID@@PAPAX@Z; RudeWindowManager_CreateInstance(IRudeWindowWin32Functions *,_GUID const &,void * *)
 * 000000001011B7BA: pop     ebp
 * 000000001011B7BB: retn    10h
 * 000000001011B7BE: mov     eax, 80040110h
 * 000000001011B7C3: jmp     short loc_1011B7BA
 */
