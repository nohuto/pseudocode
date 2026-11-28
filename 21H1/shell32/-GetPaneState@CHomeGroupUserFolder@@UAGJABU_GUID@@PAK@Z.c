/*
 * XREFs of ?GetPaneState@CHomeGroupUserFolder@@UAGJABU_GUID@@PAK@Z @ 0x69B11410
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetPaneState@CHomeGroupUserFolder@@UAGJABU_GUID@@PAK@Z @ 0x69B11410
 * Reason: Hex-Rays returned no pseudocode for 0x69B11410
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B11410: mov     edi, edi
 * 0000000069B11412: push    ebp; struct _GUID *
 * 0000000069B11413: mov     ebp, esp
 * 0000000069B11415: mov     edx, [ebp+arg_4]
 * 0000000069B11418: mov     ecx, offset _EP_Ribbon
 * 0000000069B1141D: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069B11422: mov     ecx, [ebp+arg_8]
 * 0000000069B11425: neg     eax
 * 0000000069B11427: sbb     eax, eax
 * 0000000069B11429: neg     eax
 * 0000000069B1142B: mov     [ecx], eax
 * 0000000069B1142D: xor     eax, eax
 * 0000000069B1142F: pop     ebp
 * 0000000069B11430: retn    0Ch
 */
