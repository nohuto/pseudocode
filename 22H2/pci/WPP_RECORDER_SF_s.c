/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C0026C18
 * Callers:
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C0069B7C (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C0026C18
 * Reason: Hex-Rays returned no pseudocode for 0x1C0026C18
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0026C18: mov     rax, rsp
 * 00000001C0026C1B: mov     [rax+8], rbx
 * 00000001C0026C1F: mov     [rax+10h], rsi
 * 00000001C0026C23: mov     [rax+18h], rdi
 * 00000001C0026C27: mov     [rax+20h], r12
 * 00000001C0026C2B: push    r15
 * 00000001C0026C2D: sub     rsp, 40h
 * 00000001C0026C31: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0026C38: lea     r15, aNull; "NULL"
 * 00000001C0026C3F: mov     rdi, [rsp+48h+arg_28]
 * 00000001C0026C44: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0026C48: mov     rsi, rcx
 * 00000001C0026C4B: mov     eax, [rdx+2Ch]
 * 00000001C0026C4E: lea     r12d, [rbx+1Ah]
 * 00000001C0026C52: test    al, 8
 * 00000001C0026C54: jz      short loc_1C0026CB9
 * 00000001C0026C56: cmp     byte ptr [rdx+29h], 3
 * 00000001C0026C5A: jb      short loc_1C0026CB9
 * 00000001C0026C5C: test    rdi, rdi
 * 00000001C0026C5F: jz      short loc_1C0026C72
 * 00000001C0026C61: mov     rdx, rbx
 * 00000001C0026C64: inc     rdx
 * 00000001C0026C67: cmp     byte ptr [rdi+rdx], 0
 * 00000001C0026C6B: jnz     short loc_1C0026C64
 * 00000001C0026C6D: inc     rdx
 * 00000001C0026C70: jmp     short loc_1C0026C77
 * 00000001C0026C72: mov     edx, 5
 * 00000001C0026C77: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0026C7E: lea     r8, WPP_6799082a780834682a0ee9980b1a0038_Traceguids
 * 00000001C0026C85: test    rdi, rdi
 * 00000001C0026C88: movzx   r9d, r12w
 * 00000001C0026C8C: mov     rcx, rdi
 * 00000001C0026C8F: cmovz   rcx, r15
 * 00000001C0026C93: and     [rsp+48h+var_18], 0
 * 00000001C0026C99: mov     [rsp+48h+var_20], rdx
 * 00000001C0026C9E: mov     edx, 2Bh ; '+'
 * 00000001C0026CA3: mov     [rsp+48h+var_28], rcx
 * 00000001C0026CA8: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0026CAF: mov     rcx, [rcx+18h]
 * 00000001C0026CB3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0026CB9: test    rdi, rdi
 * 00000001C0026CBC: jz      short loc_1C0026CCC
 * 00000001C0026CBE: inc     rbx
 * 00000001C0026CC1: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0026CC5: jnz     short loc_1C0026CBE
 * 00000001C0026CC7: inc     rbx
 * 00000001C0026CCA: jmp     short loc_1C0026CD1
 * 00000001C0026CCC: mov     ebx, 5
 * 00000001C0026CD1: test    rdi, rdi
 * 00000001C0026CD4: lea     r9, WPP_6799082a780834682a0ee9980b1a0038_Traceguids
 * 00000001C0026CDB: mov     edx, 3
 * 00000001C0026CE0: mov     rcx, rsi
 * 00000001C0026CE3: cmovz   rdi, r15
 * 00000001C0026CE7: and     [rsp+48h+var_10], 0
 * 00000001C0026CED: mov     [rsp+48h+var_18], rbx
 * 00000001C0026CF2: mov     [rsp+48h+var_20], rdi
 * 00000001C0026CF7: lea     r8d, [rdx+1]
 * 00000001C0026CFB: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C0026D01: call    cs:__imp_WppAutoLogTrace
 * 00000001C0026D08: nop     dword ptr [rax+rax+00h]
 * 00000001C0026D0D: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0026D12: mov     rsi, [rsp+48h+arg_8]
 * 00000001C0026D17: mov     rdi, [rsp+48h+arg_10]
 * 00000001C0026D1C: mov     r12, [rsp+48h+arg_18]
 * 00000001C0026D21: add     rsp, 40h
 * 00000001C0026D25: pop     r15
 * 00000001C0026D27: retn
 */
