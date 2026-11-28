/*
 * XREFs of ?EnsureAllocated@ThreadLocalData@details_abi@wil@@QAE_N_N@Z @ 0x69961BF2
 * Callers:
 *     ?SetLastError@wil@@YGXABUFailureInfo@1@@Z @ 0x69961A0E (-SetLastError@wil@@YGXABUFailureInfo@1@@Z.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YGPAXKI@Z @ 0x69981CCE (-ProcessHeapAlloc@details@wil@@YGPAXKI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?EnsureAllocated@ThreadLocalData@details_abi@wil@@QAE_N_N@Z @ 0x69961BF2
 * Reason: Hex-Rays returned no pseudocode for 0x69961BF2
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069961BF2: mov     edi, edi
 * 0000000069961BF4: push    ebp; unsigned int
 * 0000000069961BF5: mov     ebp, esp
 * 0000000069961BF7: push    esi; this
 * 0000000069961BF8: mov     esi, ecx
 * 0000000069961BFA: mov     eax, [esi+10h]
 * 0000000069961BFD: test    eax, eax
 * 0000000069961BFF: jnz     short loc_69961C44
 * 0000000069961C01: cmp     [ebp+arg_0], al
 * 0000000069961C04: jz      short loc_69961C42
 * 0000000069961C06: push    8
 * 0000000069961C08: mov     edx, 0DCh
 * 0000000069961C0D: pop     ecx
 * 0000000069961C0E: call    ?ProcessHeapAlloc@details@wil@@YGPAXKI@Z; wil::details::ProcessHeapAlloc(ulong,uint)
 * 0000000069961C13: mov     [esi+10h], eax
 * 0000000069961C16: test    eax, eax
 * 0000000069961C18: jz      short loc_69961C44
 * 0000000069961C1A: push    5
 * 0000000069961C1C: pop     ecx
 * 0000000069961C1D: mov     [esi+14h], cx
 * 0000000069961C21: xor     ecx, ecx
 * 0000000069961C23: mov     [esi+16h], cx
 * 0000000069961C27: mov     ecx, eax
 * 0000000069961C29: lea     edx, [ecx+0DCh]
 * 0000000069961C2F: cmp     ecx, edx
 * 0000000069961C31: jz      short loc_69961C42
 * 0000000069961C33: push    2Ch ; ','
 * 0000000069961C35: pop     eax
 * 0000000069961C36: mov     [ecx], ax
 * 0000000069961C39: add     ecx, eax
 * 0000000069961C3B: cmp     ecx, edx
 * 0000000069961C3D: jnz     short loc_69961C36
 * 0000000069961C3F: mov     eax, [esi+10h]
 * 0000000069961C42: test    eax, eax
 * 0000000069961C44: setnz   al
 * 0000000069961C47: pop     esi
 * 0000000069961C48: pop     ebp
 * 0000000069961C49: retn    4
 */
