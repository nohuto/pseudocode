/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEHIIPBGI@Z @ 0x10240032
 * Callers:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEHABV12@@Z @ 0x10240010 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEHABV12@@Z.c)
 * Callees:
 *     _wmemcmp @ 0x102403B9 (_wmemcmp.c)
 */

/*
 * Hex-Rays decompilation failed for ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEHIIPBGI@Z @ 0x10240032
 * Reason: Hex-Rays returned no pseudocode for 0x10240032
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010240032: mov     edi, edi
 * 0000000010240034: push    ebp; N
 * 0000000010240035: mov     ebp, esp
 * 0000000010240037: push    esi; S2
 * 0000000010240038: mov     esi, [ebp+S1]
 * 000000001024003B: cmp     [ecx+10h], esi
 * 000000001024003E: jnb     short loc_10240043
 * 0000000010240040: mov     esi, [ecx+10h]
 * 0000000010240043: mov     eax, esi
 * 0000000010240045: cmp     esi, [ebp+arg_C]
 * 0000000010240048: jb      short loc_1024004D
 * 000000001024004A: mov     eax, [ebp+arg_C]
 * 000000001024004D: cmp     dword ptr [ecx+14h], 8
 * 0000000010240051: jb      short loc_10240055
 * 0000000010240053: mov     ecx, [ecx]
 * 0000000010240055: test    eax, eax
 * 0000000010240057: jz      short loc_10240067
 * 0000000010240059: mov     edx, [ebp+arg_8]
 * 000000001024005C: push    eax; S1
 * 000000001024005D: call    _wmemcmp
 * 0000000010240062: pop     ecx
 * 0000000010240063: test    eax, eax
 * 0000000010240065: jnz     short loc_10240079
 * 0000000010240067: cmp     esi, [ebp+arg_C]
 * 000000001024006A: jnb     short loc_10240071
 * 000000001024006C: or      eax, 0FFFFFFFFh
 * 000000001024006F: jmp     short loc_10240079
 * 0000000010240071: xor     eax, eax
 * 0000000010240073: cmp     esi, [ebp+arg_C]
 * 0000000010240076: setnz   al
 * 0000000010240079: pop     esi
 * 000000001024007A: pop     ebp
 * 000000001024007B: retn    10h
 */
