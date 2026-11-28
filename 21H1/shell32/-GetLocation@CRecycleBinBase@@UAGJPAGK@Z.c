/*
 * XREFs of ?GetLocation@CRecycleBinBase@@UAGJPAGK@Z @ 0x69C53550
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetLocation@CRecycleBinBase@@UAGJPAGK@Z @ 0x69C53550
 * Reason: Hex-Rays returned no pseudocode for 0x69C53550
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C53550: mov     edi, edi
 * 0000000069C53552: push    ebp; unsigned int
 * 0000000069C53553: mov     ebp, esp
 * 0000000069C53555: mov     eax, [ebp+this]
 * 0000000069C53558: cmp     dword ptr [eax+1Ch], 0
 * 0000000069C5355C: jnz     short loc_69C53565
 * 0000000069C5355E: mov     eax, 80004005h
 * 0000000069C53563: jmp     short loc_69C53580
 * 0000000069C53565: mov     ecx, [ebp+arg_4]
 * 0000000069C53568: mov     edx, 80070057h
 * 0000000069C5356D: test    ecx, ecx
 * 0000000069C5356F: jz      short loc_69C5357E
 * 0000000069C53571: push    dword ptr [eax+14h]; unsigned __int16 *
 * 0000000069C53574: mov     edx, [ebp+arg_8]
 * 0000000069C53577: call    ?StringCchCopyW@@YGJPAGIPBG@Z; StringCchCopyW(ushort *,uint,ushort const *)
 * 0000000069C5357C: mov     edx, eax
 * 0000000069C5357E: mov     eax, edx
 * 0000000069C53580: pop     ebp
 * 0000000069C53581: retn    0Ch
 */
