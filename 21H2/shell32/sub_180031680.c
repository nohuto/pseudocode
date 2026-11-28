/*
 * XREFs of sub_180031680 @ 0x180031680
 * Callers:
 *     sub_18003150C @ 0x18003150C (sub_18003150C.c)
 *     sub_1804D2374 @ 0x1804D2374 (sub_1804D2374.c)
 * Callees:
 *     sub_180031D64 @ 0x180031D64 (sub_180031D64.c)
 *     sub_1804D1E04 @ 0x1804D1E04 (sub_1804D1E04.c)
 */

/*
 * Hex-Rays decompilation failed for sub_180031680 @ 0x180031680
 * Reason: Hex-Rays returned no pseudocode for 0x180031680
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180031680: push    rbx; int
 * 0000000180031682: sub     rsp, 20h
 * 0000000180031686: mov     rbx, rcx
 * 0000000180031689: call    sub_180031D64
 * 000000018003168E: mov     rcx, cs:RegHandle; RegHandle
 * 0000000180031695: lea     rdx, EventDescriptor; EventDescriptor
 * 000000018003169C: call    cs:EtwEventEnabled
 * 00000001800316A3: nop     dword ptr [rax+rax+00h]
 * 00000001800316A8: test    al, al
 * 00000001800316AA: jnz     loc_1801672DA
 * 00000001800316B0: xor     eax, eax
 * 00000001800316B2: add     rsp, 20h
 * 00000001800316B6: pop     rbx
 * 00000001800316B7: retn
 * 00000001801672DA: mov     rcx, rbx; int
 * 00000001801672DD: call    sub_1804D1E04
 * 00000001801672E2: nop
 * 00000001801672E3: jmp     loc_1800316B0
 */
