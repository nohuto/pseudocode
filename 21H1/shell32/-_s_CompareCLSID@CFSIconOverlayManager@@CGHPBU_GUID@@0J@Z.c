/*
 * XREFs of ?_s_CompareCLSID@CFSIconOverlayManager@@CGHPBU_GUID@@0J@Z @ 0x69ADD8EB
 * Callers:
 *     ?Search@?$CDSA_Base@U_GUID@@@@QBEHPBU_GUID@@HP6GH00J@ZJI@Z @ 0x69963EE6 (-Search@-$CDSA_Base@U_GUID@@@@QBEHPBU_GUID@@HP6GH00J@ZJI@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_s_CompareCLSID@CFSIconOverlayManager@@CGHPBU_GUID@@0J@Z @ 0x69ADD8EB
 * Reason: Hex-Rays returned no pseudocode for 0x69ADD8EB
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069ADD8EB: mov     edi, edi
 * 0000000069ADD8ED: push    ebp; struct _GUID *
 * 0000000069ADD8EE: mov     ebp, esp
 * 0000000069ADD8F0: mov     edx, [ebp+arg_4]
 * 0000000069ADD8F3: mov     ecx, [ebp+arg_0]
 * 0000000069ADD8F6: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069ADD8FB: neg     eax
 * 0000000069ADD8FD: sbb     eax, eax
 * 0000000069ADD8FF: inc     eax
 * 0000000069ADD900: pop     ebp
 * 0000000069ADD901: retn    0Ch
 */
