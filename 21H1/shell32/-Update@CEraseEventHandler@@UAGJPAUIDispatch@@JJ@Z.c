/*
 * XREFs of ?Update@CEraseEventHandler@@UAGJPAUIDispatch@@JJ@Z @ 0x69A2B8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnEraseUpdate@CCDBurn@@QAGJPAUIDispatch@@JJ@Z @ 0x69A2AAA7 (-OnEraseUpdate@CCDBurn@@QAGJPAUIDispatch@@JJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Update@CEraseEventHandler@@UAGJPAUIDispatch@@JJ@Z @ 0x69A2B8A0
 * Reason: Hex-Rays returned no pseudocode for 0x69A2B8A0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A2B8A0: mov     edi, edi
 * 0000000069A2B8A2: push    ebp; int
 * 0000000069A2B8A3: mov     ebp, esp
 * 0000000069A2B8A5: mov     eax, [ebp+this]
 * 0000000069A2B8A8: mov     edx, 8000FFFFh
 * 0000000069A2B8AD: mov     ecx, [eax+8]
 * 0000000069A2B8B0: test    ecx, ecx
 * 0000000069A2B8B2: jz      short loc_69A2B8C1
 * 0000000069A2B8B4: push    [ebp+arg_C]; struct IDispatch *
 * 0000000069A2B8B7: push    [ebp+arg_8]; this
 * 0000000069A2B8BA: call    ?OnEraseUpdate@CCDBurn@@QAGJPAUIDispatch@@JJ@Z; CCDBurn::OnEraseUpdate(IDispatch *,long,long)
 * 0000000069A2B8BF: mov     edx, eax
 * 0000000069A2B8C1: mov     eax, edx
 * 0000000069A2B8C3: pop     ebp
 * 0000000069A2B8C4: retn    10h
 */
