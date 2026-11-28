/*
 * XREFs of ?GetSearchText@CWordWheel@@UAGJPAGI@Z @ 0x69CB3FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetSearchText@CWordWheel@@UAGJPAGI@Z @ 0x69CB3FE0
 * Reason: Hex-Rays returned no pseudocode for 0x69CB3FE0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CB3FE0: mov     edi, edi
 * 0000000069CB3FE2: push    ebp; unsigned int
 * 0000000069CB3FE3: mov     ebp, esp
 * 0000000069CB3FE5: mov     eax, [ebp+this]
 * 0000000069CB3FE8: mov     eax, [eax+8]
 * 0000000069CB3FEB: test    eax, eax
 * 0000000069CB3FED: jnz     short loc_69CB3FF4
 * 0000000069CB3FEF: mov     eax, offset pszSubIdList
 * 0000000069CB3FF4: mov     edx, [ebp+arg_8]
 * 0000000069CB3FF7: mov     ecx, [ebp+arg_4]
 * 0000000069CB3FFA: push    eax; unsigned __int16 *
 * 0000000069CB3FFB: call    ?StringCchCopyW@@YGJPAGIPBG@Z; StringCchCopyW(ushort *,uint,ushort const *)
 * 0000000069CB4000: pop     ebp
 * 0000000069CB4001: retn    0Ch
 */
