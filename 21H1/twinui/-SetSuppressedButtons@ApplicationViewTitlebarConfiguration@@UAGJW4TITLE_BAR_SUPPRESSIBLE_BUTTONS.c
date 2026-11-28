/*
 * XREFs of ?SetSuppressedButtons@ApplicationViewTitlebarConfiguration@@UAGJW4TITLE_BAR_SUPPRESSIBLE_BUTTONS@@0@Z @ 0x101E8740
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetSuppressedButtons@ApplicationViewTitlebarConfiguration@@UAGJW4TITLE_BAR_SUPPRESSIBLE_BUTTONS@@0@Z @ 0x101E8740
 * Reason: Hex-Rays returned no pseudocode for 0x101E8740
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101E8740: mov     edi, edi
 * 00000000101E8742: push    ebp; char *
 * 00000000101E8743: mov     ebp, esp
 * 00000000101E8745: mov     eax, [ebp+arg_4]
 * 00000000101E8748: test    eax, eax
 * 00000000101E874A: jnz     short loc_101E876A
 * 00000000101E874C: mov     ecx, [ebp+4]
 * 00000000101E874F: mov     edx, 1D4h
 * 00000000101E8754: push    esi; unsigned int
 * 00000000101E8755: mov     esi, 80070057h
 * 00000000101E875A: push    esi; void *
 * 00000000101E875B: push    offset aOnecoreuapInte_14; "onecoreuap\\internal\\shell\\inc\\priva"...
 * 00000000101E8760: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101E8765: mov     eax, esi
 * 00000000101E8767: pop     esi
 * 00000000101E8768: jmp     short loc_101E8778
 * 00000000101E876A: mov     ecx, [ebp+arg_0]
 * 00000000101E876D: mov     [ecx+30h], eax
 * 00000000101E8770: mov     eax, [ebp+arg_8]
 * 00000000101E8773: mov     [ecx+34h], eax
 * 00000000101E8776: xor     eax, eax
 * 00000000101E8778: pop     ebp
 * 00000000101E8779: retn    0Ch
 */
