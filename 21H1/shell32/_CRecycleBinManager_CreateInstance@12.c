/*
 * XREFs of _CRecycleBinManager_CreateInstance@12 @ 0x6991E9F0
 * Callers:
 *     ?ECFCreateInstance@@YGJPAUIClassFactory@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x6991E860 (-ECFCreateInstance@@YGJPAUIClassFactory@@PAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?CreateInstance@CRecycleBinManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x6991EA07 (-CreateInstance@CRecycleBinManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _CRecycleBinManager_CreateInstance@12 @ 0x6991E9F0
 * Reason: Hex-Rays returned no pseudocode for 0x6991E9F0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000006991E9F0: mov     edi, edi
 * 000000006991E9F2: push    ebp; struct _GUID *
 * 000000006991E9F3: mov     ebp, esp
 * 000000006991E9F5: push    [ebp+arg_8]; struct IUnknown *
 * 000000006991E9F8: mov     edx, [ebp+arg_4]
 * 000000006991E9FB: mov     ecx, [ebp+arg_0]
 * 000000006991E9FE: call    ?CreateInstance@CRecycleBinManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z; CRecycleBinManager::CreateInstance(IUnknown *,_GUID const &,void * *)
 * 000000006991EA03: pop     ebp
 * 000000006991EA04: retn    0Ch
 */
