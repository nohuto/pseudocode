/*
 * XREFs of ??8ProviderGroupInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x1800C8788
 * Callers:
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x180195D28 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800C8860 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ??8ProviderGroupInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x1800C8788
 * Reason: Hex-Rays returned no pseudocode for 0x1800C8788
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800C8788: mov     [rsp+arg_0], rbx
 * 00000001800C878D: push    rdi
 * 00000001800C878E: sub     rsp, 20h
 * 00000001800C8792: mov     rax, [rcx]
 * 00000001800C8795: mov     rbx, rdx
 * 00000001800C8798: mov     rdi, rcx
 * 00000001800C879B: sub     rax, [rdx]
 * 00000001800C879E: jnz     short loc_1800C87A8
 * 00000001800C87A0: mov     rax, [rcx+8]
 * 00000001800C87A4: sub     rax, [rdx+8]
 * 00000001800C87A8: xor     r11d, r11d
 * 00000001800C87AB: test    rax, rax
 * 00000001800C87AE: jnz     loc_1800C883E
 * 00000001800C87B4: lea     r8, [rdx+10h]
 * 00000001800C87B8: add     rcx, 10h
 * 00000001800C87BC: cmp     qword ptr [r8+18h], 8
 * 00000001800C87C1: mov     r9, [r8+10h]
 * 00000001800C87C5: jb      short loc_1800C87CA
 * 00000001800C87C7: mov     r8, [r8]
 * 00000001800C87CA: cmp     qword ptr [rcx+18h], 8
 * 00000001800C87CF: mov     rdx, [rcx+10h]
 * 00000001800C87D3: jb      short loc_1800C87D8
 * 00000001800C87D5: mov     rcx, [rcx]
 * 00000001800C87D8: call    ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z; std::_Traits_equal<std::char_traits<wchar_t>>(wchar_t const * const,unsigned __int64,wchar_t const * const,unsigned __int64)
 * 00000001800C87DD: test    al, al
 * 00000001800C87DF: jz      short loc_1800C883E
 * 00000001800C87E1: lea     r8, [rbx+30h]
 * 00000001800C87E5: cmp     qword ptr [r8+18h], 8
 * 00000001800C87EA: lea     rcx, [rdi+30h]
 * 00000001800C87EE: mov     r9, [r8+10h]
 * 00000001800C87F2: jb      short loc_1800C87F7
 * 00000001800C87F4: mov     r8, [r8]
 * 00000001800C87F7: cmp     qword ptr [rcx+18h], 8
 * 00000001800C87FC: mov     rdx, [rcx+10h]
 * 00000001800C8800: jb      short loc_1800C8805
 * 00000001800C8802: mov     rcx, [rcx]
 * 00000001800C8805: call    ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z; std::_Traits_equal<std::char_traits<wchar_t>>(wchar_t const * const,unsigned __int64,wchar_t const * const,unsigned __int64)
 * 00000001800C880A: test    al, al
 * 00000001800C880C: jz      short loc_1800C883E
 * 00000001800C880E: lea     r8, [rbx+50h]
 * 00000001800C8812: cmp     qword ptr [r8+18h], 8
 * 00000001800C8817: lea     rcx, [rdi+50h]
 * 00000001800C881B: mov     r9, [r8+10h]
 * 00000001800C881F: jb      short loc_1800C8824
 * 00000001800C8821: mov     r8, [r8]
 * 00000001800C8824: cmp     qword ptr [rcx+18h], 8
 * 00000001800C8829: mov     rdx, [rcx+10h]
 * 00000001800C882D: jb      short loc_1800C8832
 * 00000001800C882F: mov     rcx, [rcx]
 * 00000001800C8832: call    ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z; std::_Traits_equal<std::char_traits<wchar_t>>(wchar_t const * const,unsigned __int64,wchar_t const * const,unsigned __int64)
 * 00000001800C8837: test    al, al
 * 00000001800C8839: jz      short loc_1800C883E
 * 00000001800C883B: mov     r11b, 1
 * 00000001800C883E: mov     rbx, [rsp+28h+arg_0]
 * 00000001800C8843: mov     al, r11b
 * 00000001800C8846: add     rsp, 20h
 * 00000001800C884A: pop     rdi
 * 00000001800C884B: retn
 */
