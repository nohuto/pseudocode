/*
 * XREFs of ??8ProviderGroupInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x1800C8598
 * Callers:
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1801956C8 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800C8670 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ??8ProviderGroupInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x1800C8598
 * Reason: Hex-Rays returned no pseudocode for 0x1800C8598
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800C8598: mov     [rsp+arg_0], rbx
 * 00000001800C859D: push    rdi
 * 00000001800C859E: sub     rsp, 20h
 * 00000001800C85A2: mov     rax, [rcx]
 * 00000001800C85A5: mov     rbx, rdx
 * 00000001800C85A8: mov     rdi, rcx
 * 00000001800C85AB: sub     rax, [rdx]
 * 00000001800C85AE: jnz     short loc_1800C85B8
 * 00000001800C85B0: mov     rax, [rcx+8]
 * 00000001800C85B4: sub     rax, [rdx+8]
 * 00000001800C85B8: xor     r11d, r11d
 * 00000001800C85BB: test    rax, rax
 * 00000001800C85BE: jnz     loc_1800C864E
 * 00000001800C85C4: lea     r8, [rdx+10h]
 * 00000001800C85C8: add     rcx, 10h
 * 00000001800C85CC: cmp     qword ptr [r8+18h], 8
 * 00000001800C85D1: mov     r9, [r8+10h]
 * 00000001800C85D5: jb      short loc_1800C85DA
 * 00000001800C85D7: mov     r8, [r8]
 * 00000001800C85DA: cmp     qword ptr [rcx+18h], 8
 * 00000001800C85DF: mov     rdx, [rcx+10h]
 * 00000001800C85E3: jb      short loc_1800C85E8
 * 00000001800C85E5: mov     rcx, [rcx]
 * 00000001800C85E8: call    ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z; std::_Traits_equal<std::char_traits<wchar_t>>(wchar_t const * const,unsigned __int64,wchar_t const * const,unsigned __int64)
 * 00000001800C85ED: test    al, al
 * 00000001800C85EF: jz      short loc_1800C864E
 * 00000001800C85F1: lea     r8, [rbx+30h]
 * 00000001800C85F5: cmp     qword ptr [r8+18h], 8
 * 00000001800C85FA: lea     rcx, [rdi+30h]
 * 00000001800C85FE: mov     r9, [r8+10h]
 * 00000001800C8602: jb      short loc_1800C8607
 * 00000001800C8604: mov     r8, [r8]
 * 00000001800C8607: cmp     qword ptr [rcx+18h], 8
 * 00000001800C860C: mov     rdx, [rcx+10h]
 * 00000001800C8610: jb      short loc_1800C8615
 * 00000001800C8612: mov     rcx, [rcx]
 * 00000001800C8615: call    ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z; std::_Traits_equal<std::char_traits<wchar_t>>(wchar_t const * const,unsigned __int64,wchar_t const * const,unsigned __int64)
 * 00000001800C861A: test    al, al
 * 00000001800C861C: jz      short loc_1800C864E
 * 00000001800C861E: lea     r8, [rbx+50h]
 * 00000001800C8622: cmp     qword ptr [r8+18h], 8
 * 00000001800C8627: lea     rcx, [rdi+50h]
 * 00000001800C862B: mov     r9, [r8+10h]
 * 00000001800C862F: jb      short loc_1800C8634
 * 00000001800C8631: mov     r8, [r8]
 * 00000001800C8634: cmp     qword ptr [rcx+18h], 8
 * 00000001800C8639: mov     rdx, [rcx+10h]
 * 00000001800C863D: jb      short loc_1800C8642
 * 00000001800C863F: mov     rcx, [rcx]
 * 00000001800C8642: call    ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z; std::_Traits_equal<std::char_traits<wchar_t>>(wchar_t const * const,unsigned __int64,wchar_t const * const,unsigned __int64)
 * 00000001800C8647: test    al, al
 * 00000001800C8649: jz      short loc_1800C864E
 * 00000001800C864B: mov     r11b, 1
 * 00000001800C864E: mov     rbx, [rsp+28h+arg_0]
 * 00000001800C8653: mov     al, r11b
 * 00000001800C8656: add     rsp, 20h
 * 00000001800C865A: pop     rdi
 * 00000001800C865B: retn
 */
