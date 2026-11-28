/*
 * XREFs of ?Realloc@CTGlobalAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x69B3A6FD
 * Callers:
 *     ?_PrepareMedium@CMVPTokenData@@AAEJPAUtagSTGMEDIUM@@K@Z @ 0x69B3DB9D (-_PrepareMedium@CMVPTokenData@@AAEJPAUtagSTGMEDIUM@@K@Z.c)
 * Callees:
 *     ?Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69A5C894 (-Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Realloc@CTGlobalAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x69B3A6FD
 * Reason: Hex-Rays returned no pseudocode for 0x69B3A6FD
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B3A6FD: mov     edi, edi
 * 0000000069B3A6FF: push    ebp; unsigned int
 * 0000000069B3A700: mov     ebp, esp
 * 0000000069B3A702: cmp     [ebp+hMem], 0
 * 0000000069B3A706: jnz     short loc_69B3A718
 * 0000000069B3A708: push    dword ptr [ebp+dwBytes+4]; unsigned int
 * 0000000069B3A70B: push    dword ptr [ebp+dwBytes]; void *
 * 0000000069B3A70E: push    40h ; '@'
 * 0000000069B3A710: pop     edx
 * 0000000069B3A711: call    ?Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z; CTGlobalAllocPolicy::Alloc(void *,ulong,uint,void * *)
 * 0000000069B3A716: jmp     short loc_69B3A739
 * 0000000069B3A718: push    42h ; 'B'
 * 0000000069B3A71A: push    dword ptr [ebp+dwBytes]; dwBytes
 * 0000000069B3A71D: push    [ebp+hMem]; hMem
 * 0000000069B3A720: call    ds:__imp__GlobalReAlloc@12; GlobalReAlloc(x,x,x)
 * 0000000069B3A726: mov     ecx, dword ptr [ebp+dwBytes+4]
 * 0000000069B3A729: mov     [ecx], eax
 * 0000000069B3A72B: neg     eax
 * 0000000069B3A72D: sbb     eax, eax
 * 0000000069B3A72F: and     eax, 7FF8FFF2h
 * 0000000069B3A734: add     eax, 8007000Eh
 * 0000000069B3A739: pop     ebp
 * 0000000069B3A73A: retn    0Ch
 */
