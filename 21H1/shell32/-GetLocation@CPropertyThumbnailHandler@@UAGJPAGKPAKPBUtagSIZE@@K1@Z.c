/*
 * XREFs of ?GetLocation@CPropertyThumbnailHandler@@UAGJPAGKPAKPBUtagSIZE@@K1@Z @ 0x69BE1E10
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetLocation@CPropertyThumbnailHandler@@UAGJPAGKPAKPBUtagSIZE@@K1@Z @ 0x69BE1E10
 * Reason: Hex-Rays returned no pseudocode for 0x69BE1E10
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BE1E10: mov     edi, edi
 * 0000000069BE1E12: push    ebp; unsigned int
 * 0000000069BE1E13: mov     ebp, esp
 * 0000000069BE1E15: mov     ecx, [ebp+arg_10]
 * 0000000069BE1E18: mov     edx, [ebp+this]
 * 0000000069BE1E1B: mov     eax, [ecx]
 * 0000000069BE1E1D: mov     [edx+28h], eax
 * 0000000069BE1E20: mov     eax, [ecx+4]
 * 0000000069BE1E23: mov     ecx, [ebp+arg_4]
 * 0000000069BE1E26: mov     [edx+2Ch], eax
 * 0000000069BE1E29: mov     eax, [ebp+arg_18]
 * 0000000069BE1E2C: mov     dword ptr [eax], 2
 * 0000000069BE1E32: push    dword ptr [edx+30h]; unsigned __int16 *
 * 0000000069BE1E35: mov     edx, [ebp+arg_8]
 * 0000000069BE1E38: call    ?StringCchCopyW@@YGJPAGIPBG@Z; StringCchCopyW(ushort *,uint,ushort const *)
 * 0000000069BE1E3D: pop     ebp
 * 0000000069BE1E3E: retn    1Ch
 */
