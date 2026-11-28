/*
 * XREFs of ?QueryInterface@CRecycleBinCleaner@@UAGJABU_GUID@@PAPAX@Z @ 0x69B5F690
 * Callers:
 *     _CRecycleBinCleaner_CreateInstance@12 @ 0x69B5F7A0 (_CRecycleBinCleaner_CreateInstance@12.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?QueryInterface@CRecycleBinCleaner@@UAGJABU_GUID@@PAPAX@Z @ 0x69B5F690
 * Reason: Hex-Rays returned no pseudocode for 0x69B5F690
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B5F690: mov     edi, edi
 * 0000000069B5F692: push    ebp; struct _GUID *
 * 0000000069B5F693: mov     ebp, esp
 * 0000000069B5F695: mov     ecx, [ebp+arg_4]
 * 0000000069B5F698: mov     edx, offset _IID_IUnknown
 * 0000000069B5F69D: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069B5F6A2: test    eax, eax
 * 0000000069B5F6A4: jnz     short loc_69B5F6D5
 * 0000000069B5F6A6: mov     ecx, [ebp+arg_4]
 * 0000000069B5F6A9: mov     edx, offset _IID_IEmptyVolumeCache2
 * 0000000069B5F6AE: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069B5F6B3: test    eax, eax
 * 0000000069B5F6B5: jnz     short loc_69B5F6D5
 * 0000000069B5F6B7: mov     ecx, [ebp+arg_4]
 * 0000000069B5F6BA: mov     edx, offset _IID_IEmptyVolumeCache
 * 0000000069B5F6BF: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069B5F6C4: test    eax, eax
 * 0000000069B5F6C6: jnz     short loc_69B5F6D5
 * 0000000069B5F6C8: mov     eax, [ebp+arg_8]
 * 0000000069B5F6CB: and     dword ptr [eax], 0
 * 0000000069B5F6CE: mov     eax, 80004002h
 * 0000000069B5F6D3: jmp     short loc_69B5F6E2
 * 0000000069B5F6D5: mov     eax, [ebp+arg_8]
 * 0000000069B5F6D8: mov     ecx, [ebp+this]
 * 0000000069B5F6DB: mov     [eax], ecx
 * 0000000069B5F6DD: inc     dword ptr [ecx+4]
 * 0000000069B5F6E0: xor     eax, eax
 * 0000000069B5F6E2: pop     ebp
 * 0000000069B5F6E3: retn    0Ch
 */
