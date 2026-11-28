/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C0027C58
 * Callers:
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C006BD6C (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C0027C58
 * Reason: Hex-Rays returned no pseudocode for 0x1C0027C58
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0027C58: mov     rax, rsp
 * 00000001C0027C5B: mov     [rax+8], rbx
 * 00000001C0027C5F: mov     [rax+10h], rsi
 * 00000001C0027C63: mov     [rax+18h], rdi
 * 00000001C0027C67: mov     [rax+20h], r12
 * 00000001C0027C6B: push    r15
 * 00000001C0027C6D: sub     rsp, 40h
 * 00000001C0027C71: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0027C78: lea     r15, aNull; "NULL"
 * 00000001C0027C7F: mov     rdi, [rsp+48h+arg_28]
 * 00000001C0027C84: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0027C88: mov     rsi, rcx
 * 00000001C0027C8B: mov     eax, [rdx+2Ch]
 * 00000001C0027C8E: lea     r12d, [rbx+1Ah]
 * 00000001C0027C92: test    al, 8
 * 00000001C0027C94: jz      short loc_1C0027CF9
 * 00000001C0027C96: cmp     byte ptr [rdx+29h], 3
 * 00000001C0027C9A: jb      short loc_1C0027CF9
 * 00000001C0027C9C: test    rdi, rdi
 * 00000001C0027C9F: jz      short loc_1C0027CB2
 * 00000001C0027CA1: mov     rdx, rbx
 * 00000001C0027CA4: inc     rdx
 * 00000001C0027CA7: cmp     byte ptr [rdi+rdx], 0
 * 00000001C0027CAB: jnz     short loc_1C0027CA4
 * 00000001C0027CAD: inc     rdx
 * 00000001C0027CB0: jmp     short loc_1C0027CB7
 * 00000001C0027CB2: mov     edx, 5
 * 00000001C0027CB7: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0027CBE: lea     r8, WPP_6799082a780834682a0ee9980b1a0038_Traceguids
 * 00000001C0027CC5: test    rdi, rdi
 * 00000001C0027CC8: movzx   r9d, r12w
 * 00000001C0027CCC: mov     rcx, rdi
 * 00000001C0027CCF: cmovz   rcx, r15
 * 00000001C0027CD3: and     [rsp+48h+var_18], 0
 * 00000001C0027CD9: mov     [rsp+48h+var_20], rdx
 * 00000001C0027CDE: mov     edx, 2Bh ; '+'
 * 00000001C0027CE3: mov     [rsp+48h+var_28], rcx
 * 00000001C0027CE8: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0027CEF: mov     rcx, [rcx+18h]
 * 00000001C0027CF3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0027CF9: test    rdi, rdi
 * 00000001C0027CFC: jz      short loc_1C0027D0C
 * 00000001C0027CFE: inc     rbx
 * 00000001C0027D01: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0027D05: jnz     short loc_1C0027CFE
 * 00000001C0027D07: inc     rbx
 * 00000001C0027D0A: jmp     short loc_1C0027D11
 * 00000001C0027D0C: mov     ebx, 5
 * 00000001C0027D11: test    rdi, rdi
 * 00000001C0027D14: lea     r9, WPP_6799082a780834682a0ee9980b1a0038_Traceguids
 * 00000001C0027D1B: mov     edx, 3
 * 00000001C0027D20: mov     rcx, rsi
 * 00000001C0027D23: cmovz   rdi, r15
 * 00000001C0027D27: and     [rsp+48h+var_10], 0
 * 00000001C0027D2D: mov     [rsp+48h+var_18], rbx
 * 00000001C0027D32: mov     [rsp+48h+var_20], rdi
 * 00000001C0027D37: lea     r8d, [rdx+1]
 * 00000001C0027D3B: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C0027D41: call    cs:__imp_WppAutoLogTrace
 * 00000001C0027D48: nop     dword ptr [rax+rax+00h]
 * 00000001C0027D4D: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0027D52: mov     rsi, [rsp+48h+arg_8]
 * 00000001C0027D57: mov     rdi, [rsp+48h+arg_10]
 * 00000001C0027D5C: mov     r12, [rsp+48h+arg_18]
 * 00000001C0027D61: add     rsp, 40h
 * 00000001C0027D65: pop     r15
 * 00000001C0027D67: retn
 */
