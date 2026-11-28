/*
 * XREFs of _StateRepoNewMenuCache_EnsureCacheAsync@0 @ 0x699A3850
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetInstance@StateRepoNewMenuCache@@SGPAV1@XZ @ 0x69966B15 (-GetInstance@StateRepoNewMenuCache@@SGPAV1@XZ.c)
 *     ?EnsureCacheAsync@StateRepoNewMenuCache@@QAEJXZ @ 0x699A30E1 (-EnsureCacheAsync@StateRepoNewMenuCache@@QAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for _StateRepoNewMenuCache_EnsureCacheAsync@0 @ 0x699A3850
 * Reason: Hex-Rays returned no pseudocode for 0x699A3850
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000699A3850: mov     edi, edi
 * 00000000699A3852: push    ebp; char *
 * 00000000699A3853: mov     ebp, esp
 * 00000000699A3855: push    esi; unsigned int
 * 00000000699A3856: call    ?GetInstance@StateRepoNewMenuCache@@SGPAV1@XZ; StateRepoNewMenuCache::GetInstance(void)
 * 00000000699A385B: test    eax, eax
 * 00000000699A385D: jnz     short loc_699A387B
 * 00000000699A385F: mov     esi, 8007000Eh
 * 00000000699A3864: mov     edx, 240h
 * 00000000699A3869: mov     ecx, [ebp+4]
 * 00000000699A386C: push    esi; void *
 * 00000000699A386D: push    offset aShellShell32Un_4; "shell\\shell32\\unicpp\\statereponewmen"...
 * 00000000699A3872: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000699A3877: mov     eax, esi
 * 00000000699A3879: jmp     short loc_699A3891
 * 00000000699A387B: mov     ecx, eax; this
 * 00000000699A387D: call    ?EnsureCacheAsync@StateRepoNewMenuCache@@QAEJXZ; StateRepoNewMenuCache::EnsureCacheAsync(void)
 * 00000000699A3882: mov     esi, eax
 * 00000000699A3884: test    esi, esi
 * 00000000699A3886: jns     short loc_699A388F
 * 00000000699A3888: mov     edx, 241h
 * 00000000699A388D: jmp     short loc_699A3869
 * 00000000699A388F: xor     eax, eax
 * 00000000699A3891: pop     esi
 * 00000000699A3892: pop     ebp
 * 00000000699A3893: retn
 */
