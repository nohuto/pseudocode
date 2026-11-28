/*
 * XREFs of _CBitBucket_CreateInstance@12 @ 0x698FA2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CBitBucket@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698FA2F4 (-CreateInstance@CBitBucket@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _CBitBucket_CreateInstance@12 @ 0x698FA2E0
 * Reason: Hex-Rays returned no pseudocode for 0x698FA2E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698FA2E0: mov     edi, edi
 * 00000000698FA2E2: push    ebp; struct _GUID *
 * 00000000698FA2E3: mov     ebp, esp
 * 00000000698FA2E5: push    [ebp+ppv]; ppv
 * 00000000698FA2E8: mov     edx, [ebp+arg_4]
 * 00000000698FA2EB: call    ?CreateInstance@CBitBucket@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z; CBitBucket::CreateInstance(IUnknown *,_GUID const &,void * *)
 * 00000000698FA2F0: pop     ebp
 * 00000000698FA2F1: retn    0Ch
 */
