/*
 * XREFs of ?DSA_CPTaskWOCmpICB@@YGHPBUTASKWITHOVERRIDE@@0J@Z @ 0x69C0FCFE
 * Callers:
 *     ?Search@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QBEHPBUTASKWITHOVERRIDE@@HP6GH00J@ZJI@Z @ 0x69C0FFF6 (-Search@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QBEHPBUTASKWITHOVERRIDE@@HP6GH00J@ZJI@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?DSA_CPTaskWOCmpICB@@YGHPBUTASKWITHOVERRIDE@@0J@Z @ 0x69C0FCFE
 * Reason: Hex-Rays returned no pseudocode for 0x69C0FCFE
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C0FCFE: mov     edi, edi
 * 0000000069C0FD00: push    ebp; struct _GUID *
 * 0000000069C0FD01: mov     ebp, esp
 * 0000000069C0FD03: mov     edx, [ebp+arg_8]
 * 0000000069C0FD06: mov     ecx, [ebp+arg_4]
 * 0000000069C0FD09: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069C0FD0E: neg     eax
 * 0000000069C0FD10: sbb     eax, eax
 * 0000000069C0FD12: inc     eax
 * 0000000069C0FD13: pop     ebp
 * 0000000069C0FD14: retn    0Ch
 */
