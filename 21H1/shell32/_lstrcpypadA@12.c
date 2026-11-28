/*
 * XREFs of _lstrcpypadA@12 @ 0x69A1AA52
 * Callers:
 *     _SetPrgData@20 @ 0x69A13F50 (_SetPrgData@20.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

/*
 * Hex-Rays decompilation failed for _lstrcpypadA@12 @ 0x69A1AA52
 * Reason: Hex-Rays returned no pseudocode for 0x69A1AA52
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A1AA52: push    1Eh
 * 0000000069A1AA54: pop     eax
 * 0000000069A1AA55: sub     edx, ecx
 * 0000000069A1AA57: push    ebx
 * 0000000069A1AA58: mov     bl, [edx+ecx]
 * 0000000069A1AA5B: test    bl, bl
 * 0000000069A1AA5D: jz      short loc_69A1AA67
 * 0000000069A1AA5F: mov     [ecx], bl
 * 0000000069A1AA61: inc     ecx
 * 0000000069A1AA62: sub     eax, 1
 * 0000000069A1AA65: jnz     short loc_69A1AA58
 * 0000000069A1AA67: pop     ebx
 * 0000000069A1AA68: test    eax, eax
 * 0000000069A1AA6A: jz      short locret_69A1AA78
 * 0000000069A1AA6C: push    eax; Size
 * 0000000069A1AA6D: push    20h ; ' '; Val
 * 0000000069A1AA6F: push    ecx; void *
 * 0000000069A1AA70: call    _memset
 * 0000000069A1AA75: add     esp, 0Ch
 * 0000000069A1AA78: retn    4
 */
