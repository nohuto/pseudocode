/*
 * XREFs of _SHELL32_NormalizeRating@8 @ 0x69AD4910
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetRatingBucketIndex@@YGHI@Z @ 0x69BBACCC (-_GetRatingBucketIndex@@YGHI@Z.c)
 *     ?_InitPropVariantFromRating@@YGJIPAUtagPROPVARIANT@@@Z @ 0x69BBAD24 (-_InitPropVariantFromRating@@YGJIPAUtagPROPVARIANT@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _SHELL32_NormalizeRating@8 @ 0x69AD4910
 * Reason: Hex-Rays returned no pseudocode for 0x69AD4910
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AD4910: mov     edi, edi
 * 0000000069AD4912: push    ebp; unsigned int
 * 0000000069AD4913: mov     ebp, esp
 * 0000000069AD4915: mov     ecx, [ebp+arg_0]
 * 0000000069AD4918: call    ?_GetRatingBucketIndex@@YGHI@Z; _GetRatingBucketIndex(uint)
 * 0000000069AD491D: mov     edx, [ebp+arg_4]
 * 0000000069AD4920: mov     ecx, ds:dword_6985E488[eax*4]
 * 0000000069AD4927: call    ?_InitPropVariantFromRating@@YGJIPAUtagPROPVARIANT@@@Z; _InitPropVariantFromRating(uint,tagPROPVARIANT *)
 * 0000000069AD492C: pop     ebp
 * 0000000069AD492D: retn    8
 */
