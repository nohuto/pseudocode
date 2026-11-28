/*
 * XREFs of ?SetVisibleButtons@ApplicationViewTitlebarConfiguration@@UAGJW4TITLE_BAR_BUTTONS@@0@Z @ 0x101E87A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetVisibleButtons@ApplicationViewTitlebarConfiguration@@UAGJW4TITLE_BAR_BUTTONS@@0@Z @ 0x101E87A0
 * Reason: Hex-Rays returned no pseudocode for 0x101E87A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101E87A0: mov     edi, edi
 * 00000000101E87A2: push    ebp; char *
 * 00000000101E87A3: mov     ebp, esp
 * 00000000101E87A5: mov     eax, [ebp+arg_4]
 * 00000000101E87A8: test    eax, eax
 * 00000000101E87AA: jnz     short loc_101E87CA
 * 00000000101E87AC: mov     ecx, [ebp+4]
 * 00000000101E87AF: mov     edx, 19Eh
 * 00000000101E87B4: push    esi; unsigned int
 * 00000000101E87B5: mov     esi, 80070057h
 * 00000000101E87BA: push    esi; void *
 * 00000000101E87BB: push    offset aOnecoreuapInte_14; "onecoreuap\\internal\\shell\\inc\\priva"...
 * 00000000101E87C0: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101E87C5: mov     eax, esi
 * 00000000101E87C7: pop     esi
 * 00000000101E87C8: jmp     short loc_101E87D8
 * 00000000101E87CA: mov     ecx, [ebp+arg_0]
 * 00000000101E87CD: mov     [ecx+28h], eax
 * 00000000101E87D0: mov     eax, [ebp+arg_8]
 * 00000000101E87D3: mov     [ecx+2Ch], eax
 * 00000000101E87D6: xor     eax, eax
 * 00000000101E87D8: pop     ebp
 * 00000000101E87D9: retn    0Ch
 */
