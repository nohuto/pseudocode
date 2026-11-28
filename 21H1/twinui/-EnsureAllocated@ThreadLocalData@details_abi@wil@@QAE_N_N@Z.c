/*
 * XREFs of ?EnsureAllocated@ThreadLocalData@details_abi@wil@@QAE_N_N@Z @ 0x100B7142
 * Callers:
 *     ?SetLastError@ThreadLocalData@details_abi@wil@@QAEXABUFailureInfo@3@@Z @ 0x100B70E2 (-SetLastError@ThreadLocalData@details_abi@wil@@QAEXABUFailureInfo@3@@Z.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YGPAXKI@Z @ 0x1012AB6C (-ProcessHeapAlloc@details@wil@@YGPAXKI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?EnsureAllocated@ThreadLocalData@details_abi@wil@@QAE_N_N@Z @ 0x100B7142
 * Reason: Hex-Rays returned no pseudocode for 0x100B7142
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100B7142: mov     edi, edi
 * 00000000100B7144: push    ebp; unsigned int
 * 00000000100B7145: mov     ebp, esp
 * 00000000100B7147: push    esi; this
 * 00000000100B7148: mov     esi, ecx
 * 00000000100B714A: mov     eax, [esi+10h]
 * 00000000100B714D: test    eax, eax
 * 00000000100B714F: jnz     short loc_100B7194
 * 00000000100B7151: cmp     [ebp+arg_0], al
 * 00000000100B7154: jz      short loc_100B7192
 * 00000000100B7156: push    8
 * 00000000100B7158: mov     edx, 0DCh
 * 00000000100B715D: pop     ecx
 * 00000000100B715E: call    ?ProcessHeapAlloc@details@wil@@YGPAXKI@Z; wil::details::ProcessHeapAlloc(ulong,uint)
 * 00000000100B7163: mov     [esi+10h], eax
 * 00000000100B7166: test    eax, eax
 * 00000000100B7168: jz      short loc_100B7194
 * 00000000100B716A: push    5
 * 00000000100B716C: pop     ecx
 * 00000000100B716D: mov     [esi+14h], cx
 * 00000000100B7171: xor     ecx, ecx
 * 00000000100B7173: mov     [esi+16h], cx
 * 00000000100B7177: mov     ecx, eax
 * 00000000100B7179: lea     edx, [ecx+0DCh]
 * 00000000100B717F: cmp     ecx, edx
 * 00000000100B7181: jz      short loc_100B7192
 * 00000000100B7183: push    2Ch ; ','
 * 00000000100B7185: pop     eax
 * 00000000100B7186: mov     [ecx], ax
 * 00000000100B7189: add     ecx, eax
 * 00000000100B718B: cmp     ecx, edx
 * 00000000100B718D: jnz     short loc_100B7186
 * 00000000100B718F: mov     eax, [esi+10h]
 * 00000000100B7192: test    eax, eax
 * 00000000100B7194: setnz   al
 * 00000000100B7197: pop     esi
 * 00000000100B7198: pop     ebp
 * 00000000100B7199: retn    4
 */
