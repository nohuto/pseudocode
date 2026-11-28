/*
 * XREFs of ?CreateInstance@CImmersiveSplashScreenCF@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x103A4B90
 * Callers:
 *     <none>
 * Callees:
 *     ?CImmersiveSplashScreen_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x103A8066 (-CImmersiveSplashScreen_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CreateInstance@CImmersiveSplashScreenCF@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x103A4B90
 * Reason: Hex-Rays returned no pseudocode for 0x103A4B90
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103A4B90: mov     edi, edi
 * 00000000103A4B92: push    ebp; struct _GUID *
 * 00000000103A4B93: mov     ebp, esp
 * 00000000103A4B95: mov     edx, [ebp+arg_C]
 * 00000000103A4B98: and     dword ptr [edx], 0
 * 00000000103A4B9B: cmp     [ebp+arg_4], 0
 * 00000000103A4B9F: jnz     short loc_103A4BAB
 * 00000000103A4BA1: mov     ecx, [ebp+arg_8]
 * 00000000103A4BA4: call    ?CImmersiveSplashScreen_CreateInstance@@YGJABU_GUID@@PAPAX@Z; CImmersiveSplashScreen_CreateInstance(_GUID const &,void * *)
 * 00000000103A4BA9: jmp     short loc_103A4BB0
 * 00000000103A4BAB: mov     eax, 80040110h
 * 00000000103A4BB0: pop     ebp
 * 00000000103A4BB1: retn    10h
 */
