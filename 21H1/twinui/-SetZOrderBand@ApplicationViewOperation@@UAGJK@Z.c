/*
 * XREFs of ?SetZOrderBand@ApplicationViewOperation@@UAGJK@Z @ 0x101B2810
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetZOrderBand@ApplicationViewOperation@@UAGJK@Z @ 0x101B2810
 * Reason: Hex-Rays returned no pseudocode for 0x101B2810
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101B2810: mov     edi, edi
 * 00000000101B2812: push    ebp; char *
 * 00000000101B2813: mov     ebp, esp
 * 00000000101B2815: mov     ecx, [ebp+arg_4]
 * 00000000101B2818: test    ecx, ecx
 * 00000000101B281A: jnz     short loc_101B283A
 * 00000000101B281C: mov     ecx, [ebp+4]
 * 00000000101B281F: mov     edx, 99h
 * 00000000101B2824: push    esi; unsigned int
 * 00000000101B2825: mov     esi, 80070057h
 * 00000000101B282A: push    esi; void *
 * 00000000101B282B: push    offset aOnecoreuapInte_14; "onecoreuap\\internal\\shell\\inc\\priva"...
 * 00000000101B2830: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101B2835: mov     eax, esi
 * 00000000101B2837: pop     esi
 * 00000000101B2838: jmp     short loc_101B2845
 * 00000000101B283A: mov     eax, [ebp+this]
 * 00000000101B283D: mov     [eax+8Ch], ecx
 * 00000000101B2843: xor     eax, eax
 * 00000000101B2845: pop     ebp
 * 00000000101B2846: retn    8
 */
