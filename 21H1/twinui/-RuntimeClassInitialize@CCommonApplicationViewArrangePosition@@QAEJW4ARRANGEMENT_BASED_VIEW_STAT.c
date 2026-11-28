/*
 * XREFs of ?RuntimeClassInitialize@CCommonApplicationViewArrangePosition@@QAEJW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x10341204
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@V1@W4ARRANGEMENT_BASED_VIEW_STATE@@@Details@WRL@Microsoft@@YGJPAPAVCCommonApplicationViewArrangePosition@@$$QAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x1033EE85 (--$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@V1@W4ARRANGEMENT_BASED_VIEW_STATE@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?RuntimeClassInitialize@CCommonApplicationViewArrangePosition@@QAEJW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x10341204
 * Reason: Hex-Rays returned no pseudocode for 0x10341204
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010341204: mov     edi, edi
 * 0000000010341206: push    ebp; char *
 * 0000000010341207: mov     ebp, esp
 * 0000000010341209: mov     eax, [ebp+arg_0]
 * 000000001034120C: push    esi; unsigned int
 * 000000001034120D: cmp     eax, 4
 * 0000000010341210: jnz     short loc_1034122C
 * 0000000010341212: mov     ecx, [ebp+4]
 * 0000000010341215: mov     esi, 80070057h
 * 000000001034121A: push    esi; void *
 * 000000001034121B: push    offset aOnecoreuapInte_5; "onecoreuap\\internal\\shell\\inc\\priva"...
 * 0000000010341220: push    74h ; 't'
 * 0000000010341222: pop     edx
 * 0000000010341223: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010341228: mov     eax, esi
 * 000000001034122A: jmp     short loc_10341231
 * 000000001034122C: mov     [ecx+18h], eax
 * 000000001034122F: xor     eax, eax
 * 0000000010341231: pop     esi
 * 0000000010341232: pop     ebp
 * 0000000010341233: retn    4
 */
