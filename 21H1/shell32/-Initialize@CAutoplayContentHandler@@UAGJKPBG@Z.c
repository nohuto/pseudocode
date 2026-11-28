/*
 * XREFs of ?Initialize@CAutoplayContentHandler@@UAGJKPBG@Z @ 0x69B4F280
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?IndexFromType@CAutoplayContentHandler@@SGHK@Z @ 0x69B4F252 (-IndexFromType@CAutoplayContentHandler@@SGHK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Initialize@CAutoplayContentHandler@@UAGJKPBG@Z @ 0x69B4F280
 * Reason: Hex-Rays returned no pseudocode for 0x69B4F280
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B4F280: mov     edi, edi
 * 0000000069B4F282: push    ebp; unsigned int
 * 0000000069B4F283: mov     ebp, esp
 * 0000000069B4F285: push    esi; unsigned int
 * 0000000069B4F286: mov     esi, [ebp+arg_4]
 * 0000000069B4F289: mov     ecx, esi
 * 0000000069B4F28B: call    ?IndexFromType@CAutoplayContentHandler@@SGHK@Z; CAutoplayContentHandler::IndexFromType(ulong)
 * 0000000069B4F290: mov     ecx, [ebp+this]
 * 0000000069B4F293: mov     [ecx+0Ch], esi
 * 0000000069B4F296: mov     [ecx+8], eax
 * 0000000069B4F299: pop     esi
 * 0000000069B4F29A: cmp     eax, 0FFFFFFFFh
 * 0000000069B4F29D: jnz     short loc_69B4F2A6
 * 0000000069B4F29F: mov     eax, 80070057h
 * 0000000069B4F2A4: jmp     short loc_69B4F2B6
 * 0000000069B4F2A6: push    [ebp+arg_8]; unsigned __int16 *
 * 0000000069B4F2A9: add     ecx, 10h
 * 0000000069B4F2AC: mov     edx, 104h
 * 0000000069B4F2B1: call    ?StringCchCopyW@@YGJPAGIPBG@Z; StringCchCopyW(ushort *,uint,ushort const *)
 * 0000000069B4F2B6: pop     ebp
 * 0000000069B4F2B7: retn    0Ch
 */
