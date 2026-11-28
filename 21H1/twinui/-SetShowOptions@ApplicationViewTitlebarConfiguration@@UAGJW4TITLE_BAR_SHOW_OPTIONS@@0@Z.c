/*
 * XREFs of ?SetShowOptions@ApplicationViewTitlebarConfiguration@@UAGJW4TITLE_BAR_SHOW_OPTIONS@@0@Z @ 0x101E8700
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetShowOptions@ApplicationViewTitlebarConfiguration@@UAGJW4TITLE_BAR_SHOW_OPTIONS@@0@Z @ 0x101E8700
 * Reason: Hex-Rays returned no pseudocode for 0x101E8700
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101E8700: mov     edi, edi
 * 00000000101E8702: push    ebp; char *
 * 00000000101E8703: mov     ebp, esp
 * 00000000101E8705: mov     eax, [ebp+arg_4]
 * 00000000101E8708: test    eax, eax
 * 00000000101E870A: jnz     short loc_101E872A
 * 00000000101E870C: mov     ecx, [ebp+4]
 * 00000000101E870F: mov     edx, 18Dh
 * 00000000101E8714: push    esi; unsigned int
 * 00000000101E8715: mov     esi, 80070057h
 * 00000000101E871A: push    esi; void *
 * 00000000101E871B: push    offset aOnecoreuapInte_14; "onecoreuap\\internal\\shell\\inc\\priva"...
 * 00000000101E8720: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101E8725: mov     eax, esi
 * 00000000101E8727: pop     esi
 * 00000000101E8728: jmp     short loc_101E8738
 * 00000000101E872A: mov     ecx, [ebp+arg_0]
 * 00000000101E872D: mov     [ecx+20h], eax
 * 00000000101E8730: mov     eax, [ebp+arg_8]
 * 00000000101E8733: mov     [ecx+24h], eax
 * 00000000101E8736: xor     eax, eax
 * 00000000101E8738: pop     ebp
 * 00000000101E8739: retn    0Ch
 */
