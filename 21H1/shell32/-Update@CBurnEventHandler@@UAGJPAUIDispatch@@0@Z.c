/*
 * XREFs of ?Update@CBurnEventHandler@@UAGJPAUIDispatch@@0@Z @ 0x69A2B870
 * Callers:
 *     <none>
 * Callees:
 *     ?OnBurnUpdate@CCDBurn@@QAGJPAUIDispatch@@0@Z @ 0x69A2A881 (-OnBurnUpdate@CCDBurn@@QAGJPAUIDispatch@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Update@CBurnEventHandler@@UAGJPAUIDispatch@@0@Z @ 0x69A2B870
 * Reason: Hex-Rays returned no pseudocode for 0x69A2B870
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A2B870: mov     edi, edi
 * 0000000069A2B872: push    ebp; struct IDispatch *
 * 0000000069A2B873: mov     ebp, esp
 * 0000000069A2B875: mov     eax, [ebp+this]
 * 0000000069A2B878: mov     edx, 8000FFFFh
 * 0000000069A2B87D: mov     ecx, [eax+8]
 * 0000000069A2B880: test    ecx, ecx
 * 0000000069A2B882: jz      short loc_69A2B891
 * 0000000069A2B884: push    [ebp+arg_8]; this
 * 0000000069A2B887: mov     edx, [ebp+arg_4]
 * 0000000069A2B88A: call    ?OnBurnUpdate@CCDBurn@@QAGJPAUIDispatch@@0@Z; CCDBurn::OnBurnUpdate(IDispatch *,IDispatch *)
 * 0000000069A2B88F: mov     edx, eax
 * 0000000069A2B891: mov     eax, edx
 * 0000000069A2B893: pop     ebp
 * 0000000069A2B894: retn    0Ch
 */
