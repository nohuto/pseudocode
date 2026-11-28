/*
 * XREFs of _SHELL32_CreateConfirmationInterrupt@12 @ 0x69AD4680
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CConfirmationInterrupt@@SGJPBUCONFIRMOP@@ABU_GUID@@PAPAX@Z @ 0x69BD68AA (-s_CreateInstance@CConfirmationInterrupt@@SGJPBUCONFIRMOP@@ABU_GUID@@PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _SHELL32_CreateConfirmationInterrupt@12 @ 0x69AD4680
 * Reason: Hex-Rays returned no pseudocode for 0x69AD4680
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AD4680: mov     edi, edi
 * 0000000069AD4682: push    ebp; struct _GUID *
 * 0000000069AD4683: mov     ebp, esp
 * 0000000069AD4685: push    [ebp+ppv]; ppv
 * 0000000069AD4688: mov     edx, [ebp+arg_4]
 * 0000000069AD468B: mov     ecx, [ebp+arg_0]
 * 0000000069AD468E: call    ?s_CreateInstance@CConfirmationInterrupt@@SGJPBUCONFIRMOP@@ABU_GUID@@PAPAX@Z; CConfirmationInterrupt::s_CreateInstance(CONFIRMOP const *,_GUID const &,void * *)
 * 0000000069AD4693: pop     ebp
 * 0000000069AD4694: retn    0Ch
 */
