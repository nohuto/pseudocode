/*
 * XREFs of ?_IsEntry@CCLSIDInfoCache@@ABEHABU_GUID@@H@Z @ 0x69AE092D
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AAEXABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z @ 0x69AE0879 (-_GetEntry@CCLSIDInfoCache@@AAEXABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

/*
 * Hex-Rays decompilation failed for ?_IsEntry@CCLSIDInfoCache@@ABEHABU_GUID@@H@Z @ 0x69AE092D
 * Reason: Hex-Rays returned no pseudocode for 0x69AE092D
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AE092D: mov     edi, edi
 * 0000000069AE092F: push    ebp; struct _GUID *
 * 0000000069AE0930: mov     ebp, esp
 * 0000000069AE0932: mov     ecx, hdsa
 * 0000000069AE0938: xor     eax, eax
 * 0000000069AE093A: test    ecx, ecx
 * 0000000069AE093C: jz      short loc_69AE0942
 * 0000000069AE093E: mov     edx, [ecx]
 * 0000000069AE0940: jmp     short loc_69AE0946
 * 0000000069AE0942: mov     edx, eax
 * 0000000069AE0944: mov     ecx, eax
 * 0000000069AE0946: cmp     [ebp+i], edx
 * 0000000069AE0949: jge     short loc_69AE0965
 * 0000000069AE094B: push    [ebp+i]; i
 * 0000000069AE094E: push    ecx; hdsa
 * 0000000069AE094F: call    ds:_g_pfn_DSA_GetItemPtr; DSA_GetItemPtr(x,x) ...
 * 0000000069AE0955: mov     edx, [ebp+arg_0]
 * 0000000069AE0958: mov     ecx, eax
 * 0000000069AE095A: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069AE095F: neg     eax
 * 0000000069AE0961: sbb     eax, eax
 * 0000000069AE0963: neg     eax
 * 0000000069AE0965: pop     ebp
 * 0000000069AE0966: retn    8
 */
