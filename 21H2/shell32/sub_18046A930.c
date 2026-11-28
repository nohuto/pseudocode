/*
 * XREFs of sub_18046A930 @ 0x18046A930
 * Callers:
 *     sub_18046AF50 @ 0x18046AF50 (sub_18046AF50.c)
 *     sub_18046CCCC @ 0x18046CCCC (sub_18046CCCC.c)
 * Callees:
 *     sub_18046A984 @ 0x18046A984 (sub_18046A984.c)
 *     sub_18046AB10 @ 0x18046AB10 (sub_18046AB10.c)
 */

/*
 * Hex-Rays decompilation failed for sub_18046A930 @ 0x18046A930
 * Reason: Hex-Rays returned no pseudocode for 0x18046A930
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018046A930: mov     [rsp+arg_0], rbx
 * 000000018046A935: mov     [rsp+arg_8], rsi
 * 000000018046A93A: push    rdi
 * 000000018046A93B: sub     rsp, 20h
 * 000000018046A93F: mov     r9, [rsp+28h+arg_20]
 * 000000018046A944: mov     esi, r8d
 * 000000018046A947: mov     r8d, 10000h
 * 000000018046A94D: mov     ebx, edx
 * 000000018046A94F: mov     rdi, rcx
 * 000000018046A952: call    sub_18046AB10
 * 000000018046A957: cmp     eax, 270003h
 * 000000018046A95C: jnz     short loc_18046A96B
 * 000000018046A95E: mov     r8d, esi
 * 000000018046A961: mov     edx, ebx
 * 000000018046A963: mov     rcx, rdi
 * 000000018046A966: call    sub_18046A984
 * 000000018046A96B: mov     rbx, [rsp+28h+arg_0]
 * 000000018046A970: mov     rsi, [rsp+28h+arg_8]
 * 000000018046A975: add     rsp, 20h
 * 000000018046A979: pop     rdi
 * 000000018046A97A: retn
 */
