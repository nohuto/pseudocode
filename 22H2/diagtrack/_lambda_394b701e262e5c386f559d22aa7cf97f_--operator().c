/*
 * XREFs of _lambda_394b701e262e5c386f559d22aa7cf97f_::operator() @ 0x1800C7CC8
 * Callers:
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180076F48 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800C8860 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_394b701e262e5c386f559d22aa7cf97f_::operator() @ 0x1800C7CC8
 * Reason: Hex-Rays returned no pseudocode for 0x1800C7CC8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800C7CC8: mov     [rsp+arg_0], rbx
 * 00000001800C7CCD: mov     [rsp+arg_8], rsi
 * 00000001800C7CD2: push    rdi
 * 00000001800C7CD3: sub     rsp, 20h
 * 00000001800C7CD7: mov     rax, [rcx+10h]
 * 00000001800C7CDB: mov     rdi, rcx
 * 00000001800C7CDE: mov     rbx, [rax+100h]
 * 00000001800C7CE5: mov     rsi, [rax+108h]
 * 00000001800C7CEC: cmp     rbx, rsi
 * 00000001800C7CEF: jz      short loc_1800C7D40
 * 00000001800C7CF1: mov     r11, [rbx+8]
 * 00000001800C7CF5: cmp     r11, [rbx+10h]
 * 00000001800C7CF9: jz      short loc_1800C7D44
 * 00000001800C7CFB: cmp     qword ptr [r11+20h], 8
 * 00000001800C7D00: lea     rcx, [r11+8]
 * 00000001800C7D04: jb      short loc_1800C7D09
 * 00000001800C7D06: mov     rcx, [rcx]
 * 00000001800C7D09: movups  xmm1, xmmword ptr [rdi]
 * 00000001800C7D0C: mov     rdx, [r11+18h]
 * 00000001800C7D10: movdqa  xmm0, xmm1
 * 00000001800C7D14: movq    r8, xmm1
 * 00000001800C7D19: psrldq  xmm0, 8
 * 00000001800C7D1E: movq    r9, xmm0
 * 00000001800C7D23: call    ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z; std::_Traits_equal<std::char_traits<wchar_t>>(wchar_t const * const,unsigned __int64,wchar_t const * const,unsigned __int64)
 * 00000001800C7D28: test    al, al
 * 00000001800C7D2A: jz      short loc_1800C7D4A
 * 00000001800C7D2C: mov     rax, [r11]
 * 00000001800C7D2F: mov     rbx, [rsp+28h+arg_0]
 * 00000001800C7D34: mov     rsi, [rsp+28h+arg_8]
 * 00000001800C7D39: add     rsp, 20h
 * 00000001800C7D3D: pop     rdi
 * 00000001800C7D3E: retn
 * 00000001800C7D40: xor     eax, eax
 * 00000001800C7D42: jmp     short loc_1800C7D2F
 * 00000001800C7D44: add     rbx, 20h ; ' '
 * 00000001800C7D48: jmp     short loc_1800C7CEC
 * 00000001800C7D4A: add     r11, 50h ; 'P'
 * 00000001800C7D4E: jmp     short loc_1800C7CF5
 */
