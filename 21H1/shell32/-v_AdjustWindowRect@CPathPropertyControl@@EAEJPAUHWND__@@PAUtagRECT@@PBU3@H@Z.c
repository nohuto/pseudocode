/*
 * XREFs of ?v_AdjustWindowRect@CPathPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B0F440
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z @ 0x69BE8F1E (-AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?v_AdjustWindowRect@CPathPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B0F440
 * Reason: Hex-Rays returned no pseudocode for 0x69B0F440
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B0F440: mov     edi, edi
 * 0000000069B0F442: push    ebp; struct tagRECT *
 * 0000000069B0F443: mov     ebp, esp
 * 0000000069B0F445: mov     edx, [ebp+arg_8]
 * 0000000069B0F448: mov     ecx, [ebp+arg_4]
 * 0000000069B0F44B: call    ?AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z; AdjustRectToFit(tagRECT *,tagRECT const *)
 * 0000000069B0F450: xor     eax, eax
 * 0000000069B0F452: pop     ebp
 * 0000000069B0F453: retn    10h
 */
