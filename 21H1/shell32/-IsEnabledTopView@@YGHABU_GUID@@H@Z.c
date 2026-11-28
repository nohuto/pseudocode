/*
 * XREFs of ?IsEnabledTopView@@YGHABU_GUID@@H@Z @ 0x69AAFF98
 * Callers:
 *     ?LoadTopView@@YGJPAUITopViewAwareItem@@PBGPAUTOPVIEWKEY@@@Z @ 0x69AB035B (-LoadTopView@@YGJPAUITopViewAwareItem@@PBGPAUTOPVIEWKEY@@@Z.c)
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AAEJXZ @ 0x69AE3084 (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AAEJXZ.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?IsEnabledTopView@@YGHABU_GUID@@H@Z @ 0x69AAFF98
 * Reason: Hex-Rays returned no pseudocode for 0x69AAFF98
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AAFF98: mov     edi, edi
 * 0000000069AAFF9A: push    esi; struct _GUID *
 * 0000000069AAFF9B: mov     esi, ecx
 * 0000000069AAFF9D: test    edx, edx
 * 0000000069AAFF9F: jz      short loc_69AAFFC1
 * 0000000069AAFFA1: mov     edx, offset _TOPVIEWID_ByFolder
 * 0000000069AAFFA6: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069AAFFAB: test    eax, eax
 * 0000000069AAFFAD: jnz     short loc_69AAFFC1
 * 0000000069AAFFAF: mov     edx, offset _TOPVIEWID_SearchByDateModified
 * 0000000069AAFFB4: mov     ecx, esi
 * 0000000069AAFFB6: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069AAFFBB: test    eax, eax
 * 0000000069AAFFBD: jnz     short loc_69AAFFC1
 * 0000000069AAFFBF: pop     esi
 * 0000000069AAFFC0: retn
 * 0000000069AAFFC1: xor     eax, eax
 * 0000000069AAFFC3: inc     eax
 * 0000000069AAFFC4: pop     esi
 * 0000000069AAFFC5: retn
 */
