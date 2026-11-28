/*
 * XREFs of pre_c_init @ 0x10125E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for pre_c_init @ 0x10125E30
 * Reason: Hex-Rays returned no pseudocode for 0x10125E30
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010125E30: push    80h; Size
 * 0000000010125E35: call    ds:__imp__malloc
 * 0000000010125E3B: mov     ___onexitbegin, eax
 * 0000000010125E40: mov     ___onexitend, eax
 * 0000000010125E45: pop     ecx
 * 0000000010125E46: test    eax, eax
 * 0000000010125E48: jnz     short loc_10125E4C
 * 0000000010125E4A: inc     eax
 * 0000000010125E4B: retn
 * 0000000010125E4C: and     dword ptr [eax], 0
 * 0000000010125E4F: xor     eax, eax
 * 0000000010125E51: retn
 */
