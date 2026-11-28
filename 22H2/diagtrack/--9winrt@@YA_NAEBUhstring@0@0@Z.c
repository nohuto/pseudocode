/*
 * XREFs of ??9winrt@@YA_NAEBUhstring@0@0@Z @ 0x1800C7D58
 * Callers:
 *     ?AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Credentials@Security@Windows@winrt@@0@Z @ 0x18011AE80 (-AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Cr.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800C8860 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     WINRT_WindowsGetStringRawBuffer @ 0x18014BAF2 (WINRT_WindowsGetStringRawBuffer.c)
 */

/*
 * Hex-Rays decompilation failed for ??9winrt@@YA_NAEBUhstring@0@0@Z @ 0x1800C7D58
 * Reason: Hex-Rays returned no pseudocode for 0x1800C7D58
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800C7D58: mov     [rsp+arg_10], rbx
 * 00000001800C7D5D: mov     [rsp+arg_18], rsi
 * 00000001800C7D62: push    rdi
 * 00000001800C7D63: sub     rsp, 20h
 * 00000001800C7D67: mov     rax, rdx
 * 00000001800C7D6A: mov     rbx, rcx
 * 00000001800C7D6D: lea     rdx, [rsp+28h+length]; length
 * 00000001800C7D72: mov     rcx, [rax]; string
 * 00000001800C7D75: call    WINRT_WindowsGetStringRawBuffer
 * 00000001800C7D7A: mov     rcx, [rbx]; string
 * 00000001800C7D7D: lea     rdx, [rsp+28h+arg_8]; length
 * 00000001800C7D82: mov     edi, [rsp+28h+length]
 * 00000001800C7D86: mov     rsi, rax
 * 00000001800C7D89: call    WINRT_WindowsGetStringRawBuffer
 * 00000001800C7D8E: mov     edx, [rsp+28h+arg_8]
 * 00000001800C7D92: mov     r9d, edi
 * 00000001800C7D95: mov     r8, rsi
 * 00000001800C7D98: mov     rcx, rax
 * 00000001800C7D9B: call    ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z; std::_Traits_equal<std::char_traits<wchar_t>>(wchar_t const * const,unsigned __int64,wchar_t const * const,unsigned __int64)
 * 00000001800C7DA0: mov     rbx, [rsp+28h+arg_10]
 * 00000001800C7DA5: xor     al, 1
 * 00000001800C7DA7: mov     rsi, [rsp+28h+arg_18]
 * 00000001800C7DAC: add     rsp, 20h
 * 00000001800C7DB0: pop     rdi
 * 00000001800C7DB1: retn
 */
