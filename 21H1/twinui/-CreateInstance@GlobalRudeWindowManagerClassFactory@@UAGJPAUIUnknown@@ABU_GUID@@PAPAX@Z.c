/*
 * XREFs of ?CreateInstance@GlobalRudeWindowManagerClassFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10104860
 * Callers:
 *     ?CreateComponent@ImmersiveShellComponentCreator@@UAGJABU_GUID@@0PAPAX@Z @ 0x100FD470 (-CreateComponent@ImmersiveShellComponentCreator@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?GlobalRudeWindowManager_CreateInstance@@YGJPAUIRudeWindowWin32Functions@@ABU_GUID@@PAPAX@Z @ 0x10104885 (-GlobalRudeWindowManager_CreateInstance@@YGJPAUIRudeWindowWin32Functions@@ABU_GUID@@PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CreateInstance@GlobalRudeWindowManagerClassFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10104860
 * Reason: Hex-Rays returned no pseudocode for 0x10104860
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010104860: mov     edi, edi
 * 0000000010104862: push    ebp; struct _GUID *
 * 0000000010104863: mov     ebp, esp
 * 0000000010104865: mov     eax, [ebp+arg_C]
 * 0000000010104868: and     dword ptr [eax], 0
 * 000000001010486B: cmp     [ebp+arg_4], 0
 * 000000001010486F: jnz     short loc_1010487E
 * 0000000010104871: mov     edx, [ebp+arg_8]
 * 0000000010104874: push    eax; struct IRudeWindowWin32Functions *
 * 0000000010104875: call    ?GlobalRudeWindowManager_CreateInstance@@YGJPAUIRudeWindowWin32Functions@@ABU_GUID@@PAPAX@Z; GlobalRudeWindowManager_CreateInstance(IRudeWindowWin32Functions *,_GUID const &,void * *)
 * 000000001010487A: pop     ebp
 * 000000001010487B: retn    10h
 * 000000001010487E: mov     eax, 80040110h
 * 0000000010104883: jmp     short loc_1010487A
 */
