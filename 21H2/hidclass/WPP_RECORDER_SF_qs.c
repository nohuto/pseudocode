/*
 * XREFs of WPP_RECORDER_SF_qs @ 0x1C000F5BC
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0032780 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qs @ 0x1C000F5BC
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F5BC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F5BC: mov     rax, rsp
 * 00000001C000F5BF: mov     [rax+8], rbx
 * 00000001C000F5C3: mov     [rax+10h], rsi
 * 00000001C000F5C7: mov     [rax+18h], rdi
 * 00000001C000F5CB: mov     [rax+20h], r12
 * 00000001C000F5CF: push    r13
 * 00000001C000F5D1: sub     rsp, 50h
 * 00000001C000F5D5: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C000F5DC: lea     r12, aNull; "NULL"
 * 00000001C000F5E3: mov     rdi, [rsp+58h+arg_30]
 * 00000001C000F5EB: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C000F5EF: mov     rsi, rcx
 * 00000001C000F5F2: test    dword ptr [rdx+2Ch], 100h
 * 00000001C000F5F9: lea     r13d, [rbx+14h]
 * 00000001C000F5FD: jnz     loc_1C0015C64
 * 00000001C000F603: test    rdi, rdi
 * 00000001C000F606: jz      loc_1C0015CE7
 * 00000001C000F60C: inc     rbx
 * 00000001C000F60F: cmp     byte ptr [rdi+rbx], 0
 * 00000001C000F613: jnz     short loc_1C000F60C
 * 00000001C000F615: inc     rbx
 * 00000001C000F618: test    rdi, rdi
 * 00000001C000F61B: lea     rax, [rsp+58h+arg_28]
 * 00000001C000F623: mov     edx, 4
 * 00000001C000F628: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C000F62F: cmovz   rdi, r12
 * 00000001C000F633: mov     rcx, rsi
 * 00000001C000F636: and     [rsp+58h+var_10], 0
 * 00000001C000F63C: mov     [rsp+58h+var_18], rbx
 * 00000001C000F641: mov     [rsp+58h+var_20], rdi
 * 00000001C000F646: lea     r8d, [rdx+5]
 * 00000001C000F64A: mov     [rsp+58h+var_28], 8
 * 00000001C000F653: mov     [rsp+58h+var_30], rax
 * 00000001C000F658: mov     word ptr [rsp+58h+var_38], r13w
 * 00000001C000F65E: call    cs:__imp_WppAutoLogTrace
 * 00000001C000F665: nop     dword ptr [rax+rax+00h]
 * 00000001C000F66A: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000F66F: mov     rsi, [rsp+58h+arg_8]
 * 00000001C000F674: mov     rdi, [rsp+58h+arg_10]
 * 00000001C000F679: mov     r12, [rsp+58h+arg_18]
 * 00000001C000F67E: add     rsp, 50h
 * 00000001C000F682: pop     r13
 * 00000001C000F684: retn
 * 00000001C0015C64: cmp     byte ptr [rdx+29h], 4
 * 00000001C0015C68: jb      loc_1C000F603
 * 00000001C0015C6E: test    rdi, rdi
 * 00000001C0015C71: jz      short loc_1C0015C84
 * 00000001C0015C73: mov     rdx, rbx
 * 00000001C0015C76: inc     rdx
 * 00000001C0015C79: cmp     byte ptr [rdi+rdx], 0
 * 00000001C0015C7D: jnz     short loc_1C0015C76
 * 00000001C0015C7F: inc     rdx
 * 00000001C0015C82: jmp     short loc_1C0015C89
 * 00000001C0015C84: mov     edx, 5
 * 00000001C0015C89: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0015C90: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0015C97: test    rdi, rdi
 * 00000001C0015C9A: movzx   r9d, r13w
 * 00000001C0015C9E: mov     rcx, rdi
 * 00000001C0015CA1: cmovz   rcx, r12
 * 00000001C0015CA5: and     [rsp+58h+var_18], 0
 * 00000001C0015CAB: mov     [rsp+58h+var_20], rdx
 * 00000001C0015CB0: mov     edx, 2Bh ; '+'
 * 00000001C0015CB5: mov     [rsp+58h+var_28], rcx
 * 00000001C0015CBA: lea     rcx, [rsp+58h+arg_28]
 * 00000001C0015CC2: mov     [rsp+58h+var_30], 8
 * 00000001C0015CCB: mov     [rsp+58h+var_38], rcx
 * 00000001C0015CD0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0015CD7: mov     rcx, [rcx+18h]
 * 00000001C0015CDB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015CE1: nop
 * 00000001C0015CE2: jmp     loc_1C000F603
 * 00000001C0015CE7: mov     ebx, 5
 * 00000001C0015CEC: jmp     loc_1C000F618
 */
