/*
 * XREFs of _lambda_394b701e262e5c386f559d22aa7cf97f_::operator() @ 0x1800C7AD8
 * Callers:
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180076D58 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800C8670 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_394b701e262e5c386f559d22aa7cf97f_::operator() @ 0x1800C7AD8
 * Reason: Hex-Rays returned no pseudocode for 0x1800C7AD8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800C7AD8: mov     [rsp+arg_0], rbx
 * 00000001800C7ADD: mov     [rsp+arg_8], rsi
 * 00000001800C7AE2: push    rdi
 * 00000001800C7AE3: sub     rsp, 20h
 * 00000001800C7AE7: mov     rax, [rcx+10h]
 * 00000001800C7AEB: mov     rdi, rcx
 * 00000001800C7AEE: mov     rbx, [rax+100h]
 * 00000001800C7AF5: mov     rsi, [rax+108h]
 * 00000001800C7AFC: cmp     rbx, rsi
 * 00000001800C7AFF: jz      short loc_1800C7B50
 * 00000001800C7B01: mov     r11, [rbx+8]
 * 00000001800C7B05: cmp     r11, [rbx+10h]
 * 00000001800C7B09: jz      short loc_1800C7B54
 * 00000001800C7B0B: cmp     qword ptr [r11+20h], 8
 * 00000001800C7B10: lea     rcx, [r11+8]
 * 00000001800C7B14: jb      short loc_1800C7B19
 * 00000001800C7B16: mov     rcx, [rcx]
 * 00000001800C7B19: movups  xmm1, xmmword ptr [rdi]
 * 00000001800C7B1C: mov     rdx, [r11+18h]
 * 00000001800C7B20: movdqa  xmm0, xmm1
 * 00000001800C7B24: movq    r8, xmm1
 * 00000001800C7B29: psrldq  xmm0, 8
 * 00000001800C7B2E: movq    r9, xmm0
 * 00000001800C7B33: call    ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z; std::_Traits_equal<std::char_traits<wchar_t>>(wchar_t const * const,unsigned __int64,wchar_t const * const,unsigned __int64)
 * 00000001800C7B38: test    al, al
 * 00000001800C7B3A: jz      short loc_1800C7B5A
 * 00000001800C7B3C: mov     rax, [r11]
 * 00000001800C7B3F: mov     rbx, [rsp+28h+arg_0]
 * 00000001800C7B44: mov     rsi, [rsp+28h+arg_8]
 * 00000001800C7B49: add     rsp, 20h
 * 00000001800C7B4D: pop     rdi
 * 00000001800C7B4E: retn
 * 00000001800C7B50: xor     eax, eax
 * 00000001800C7B52: jmp     short loc_1800C7B3F
 * 00000001800C7B54: add     rbx, 20h ; ' '
 * 00000001800C7B58: jmp     short loc_1800C7AFC
 * 00000001800C7B5A: add     r11, 50h ; 'P'
 * 00000001800C7B5E: jmp     short loc_1800C7B05
 */
