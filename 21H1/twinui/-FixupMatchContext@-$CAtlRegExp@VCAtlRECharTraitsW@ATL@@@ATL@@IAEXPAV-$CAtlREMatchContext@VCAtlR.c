/*
 * XREFs of ?FixupMatchContext@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEXPAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PBG1@Z @ 0x1014D6AB
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAEHPBGPAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PAPBG@Z @ 0x1014DAF6 (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAEHPBGPAV-$CAtlREMatchContext@VCAtlRECharTrai.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YGXJ@Z @ 0x1014D679 (-AtlThrowImpl@ATL@@YGXJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?FixupMatchContext@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEXPAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PBG1@Z @ 0x1014D6AB
 * Reason: Hex-Rays returned no pseudocode for 0x1014D6AB
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001014D6AB: mov     edi, edi
 * 000000001014D6AD: push    ebp; int
 * 000000001014D6AE: mov     ebp, esp
 * 000000001014D6B0: mov     edx, [ebp+arg_0]
 * 000000001014D6B3: test    edx, edx
 * 000000001014D6B5: jz      short loc_1014D718
 * 000000001014D6B7: mov     eax, [edx+4]
 * 000000001014D6BA: sub     eax, [ebp+arg_8]
 * 000000001014D6BD: sar     eax, 1
 * 000000001014D6BF: push    ebx
 * 000000001014D6C0: mov     ebx, [ebp+arg_4]
 * 000000001014D6C3: push    esi
 * 000000001014D6C4: xor     esi, esi
 * 000000001014D6C6: lea     eax, [ebx+eax*2]
 * 000000001014D6C9: mov     [edx+4], eax
 * 000000001014D6CC: mov     eax, [edx+8]
 * 000000001014D6CF: sub     eax, [ebp+arg_8]
 * 000000001014D6D2: sar     eax, 1
 * 000000001014D6D4: lea     eax, [ebx+eax*2]
 * 000000001014D6D7: mov     [edx+8], eax
 * 000000001014D6DA: cmp     [edx], esi
 * 000000001014D6DC: jbe     short loc_1014D712
 * 000000001014D6DE: mov     ecx, [edx+10h]
 * 000000001014D6E1: mov     eax, [ecx+esi*8]
 * 000000001014D6E4: test    eax, eax
 * 000000001014D6E6: jz      short loc_1014D70D
 * 000000001014D6E8: cmp     dword ptr [ecx+esi*8+4], 0
 * 000000001014D6ED: jz      short loc_1014D70D
 * 000000001014D6EF: sub     eax, [ebp+arg_8]
 * 000000001014D6F2: sar     eax, 1
 * 000000001014D6F4: lea     eax, [ebx+eax*2]
 * 000000001014D6F7: mov     [ecx+esi*8], eax
 * 000000001014D6FA: mov     ecx, [edx+10h]
 * 000000001014D6FD: mov     eax, [ecx+esi*8+4]
 * 000000001014D701: sub     eax, [ebp+arg_8]
 * 000000001014D704: sar     eax, 1
 * 000000001014D706: lea     eax, [ebx+eax*2]
 * 000000001014D709: mov     [ecx+esi*8+4], eax
 * 000000001014D70D: inc     esi
 * 000000001014D70E: cmp     esi, [edx]
 * 000000001014D710: jb      short loc_1014D6DE
 * 000000001014D712: pop     esi
 * 000000001014D713: pop     ebx
 * 000000001014D714: pop     ebp
 * 000000001014D715: retn    0Ch
 * 000000001014D718: mov     ecx, 80004005h
 * 000000001014D71D: call    ?AtlThrowImpl@ATL@@YGXJ@Z; ATL::AtlThrowImpl(long)
 * 000000001014D722: int     3; Trap to Debugger
 */
