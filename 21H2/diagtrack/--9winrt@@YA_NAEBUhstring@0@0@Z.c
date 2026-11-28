/*
 * XREFs of ??9winrt@@YA_NAEBUhstring@0@0@Z @ 0x1800C7B68
 * Callers:
 *     ?AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Credentials@Security@Windows@winrt@@0@Z @ 0x18011AA30 (-AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Cr.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800C8670 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     WINRT_WindowsGetStringRawBuffer @ 0x18014B212 (WINRT_WindowsGetStringRawBuffer.c)
 */

/*
 * Hex-Rays decompilation failed for ??9winrt@@YA_NAEBUhstring@0@0@Z @ 0x1800C7B68
 * Reason: Hex-Rays returned no pseudocode for 0x1800C7B68
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800C7B68: mov     [rsp+arg_10], rbx
 * 00000001800C7B6D: mov     [rsp+arg_18], rsi
 * 00000001800C7B72: push    rdi
 * 00000001800C7B73: sub     rsp, 20h
 * 00000001800C7B77: mov     rax, rdx
 * 00000001800C7B7A: mov     rbx, rcx
 * 00000001800C7B7D: lea     rdx, [rsp+28h+length]; length
 * 00000001800C7B82: mov     rcx, [rax]; string
 * 00000001800C7B85: call    WINRT_WindowsGetStringRawBuffer
 * 00000001800C7B8A: mov     rcx, [rbx]; string
 * 00000001800C7B8D: lea     rdx, [rsp+28h+arg_8]; length
 * 00000001800C7B92: mov     edi, [rsp+28h+length]
 * 00000001800C7B96: mov     rsi, rax
 * 00000001800C7B99: call    WINRT_WindowsGetStringRawBuffer
 * 00000001800C7B9E: mov     edx, [rsp+28h+arg_8]
 * 00000001800C7BA2: mov     r9d, edi
 * 00000001800C7BA5: mov     r8, rsi
 * 00000001800C7BA8: mov     rcx, rax
 * 00000001800C7BAB: call    ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z; std::_Traits_equal<std::char_traits<wchar_t>>(wchar_t const * const,unsigned __int64,wchar_t const * const,unsigned __int64)
 * 00000001800C7BB0: mov     rbx, [rsp+28h+arg_10]
 * 00000001800C7BB5: xor     al, 1
 * 00000001800C7BB7: mov     rsi, [rsp+28h+arg_18]
 * 00000001800C7BBC: add     rsp, 20h
 * 00000001800C7BC0: pop     rdi
 * 00000001800C7BC1: retn
 */
