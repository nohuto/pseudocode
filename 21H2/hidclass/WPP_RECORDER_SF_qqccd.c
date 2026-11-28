/*
 * XREFs of WPP_RECORDER_SF_qqccd @ 0x1C0018AB0
 * Callers:
 *     HidpFdoPower @ 0x1C0003F80 (HidpFdoPower.c)
 *     HidpFdoPnp @ 0x1C0032180 (HidpFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqccd @ 0x1C0018AB0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018AB0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018AB0: mov     [rsp+arg_0], rbx
 * 00000001C0018AB5: mov     [rsp+arg_8], rbp
 * 00000001C0018ABA: mov     [rsp+arg_10], rsi
 * 00000001C0018ABF: push    rdi
 * 00000001C0018AC0: push    r12
 * 00000001C0018AC2: push    r15
 * 00000001C0018AC4: sub     rsp, 80h
 * 00000001C0018ACB: mov     esi, r8d
 * 00000001C0018ACE: mov     r15d, 1
 * 00000001C0018AD4: mov     ebx, r8d
 * 00000001C0018AD7: mov     rbp, rcx
 * 00000001C0018ADA: shr     rbx, 10h
 * 00000001C0018ADE: movzx   edi, r9w
 * 00000001C0018AE2: lea     r11d, [rsi-1]
 * 00000001C0018AE6: mov     edx, r11d
 * 00000001C0018AE9: lea     r12d, [r15+7]
 * 00000001C0018AED: shr     rdx, 5
 * 00000001C0018AF1: lea     rax, [rbx+rbx*4]
 * 00000001C0018AF5: and     edx, 7FFh
 * 00000001C0018AFB: and     r11d, 1Fh
 * 00000001C0018AFF: lea     r10, [rdx+rax*4]
 * 00000001C0018B03: mov     edx, r11d
 * 00000001C0018B06: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0018B0D: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0018B12: bt      eax, edx
 * 00000001C0018B15: jnb     loc_1C0018BB3
 * 00000001C0018B1B: lea     rcx, [rbx+rbx*4]
 * 00000001C0018B1F: add     rcx, rcx
 * 00000001C0018B22: cmp     byte ptr [r11+rcx*8+29h], 4
 * 00000001C0018B28: jb      loc_1C0018BB3
 * 00000001C0018B2E: and     [rsp+98h+var_28], 0
 * 00000001C0018B34: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0018B3C: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0018B43: mov     r9d, edi
 * 00000001C0018B46: mov     r8, [rsp+98h+arg_20]
 * 00000001C0018B4E: mov     rcx, [r11+rcx*8+18h]
 * 00000001C0018B53: mov     [rsp+98h+var_30], 4
 * 00000001C0018B5C: mov     [rsp+98h+var_38], rdx
 * 00000001C0018B61: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0018B69: mov     [rsp+98h+var_40], r15
 * 00000001C0018B6E: mov     [rsp+98h+var_48], rdx
 * 00000001C0018B73: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0018B7B: mov     [rsp+98h+var_50], r15
 * 00000001C0018B80: mov     [rsp+98h+var_58], rdx
 * 00000001C0018B85: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0018B8D: mov     [rsp+98h+var_60], r12
 * 00000001C0018B92: mov     [rsp+98h+var_68], rdx
 * 00000001C0018B97: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0018B9F: mov     [rsp+98h+var_70], r12
 * 00000001C0018BA4: mov     [rsp+98h+var_78], rdx
 * 00000001C0018BA9: lea     edx, [r15+2Ah]
 * 00000001C0018BAD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018BB3: and     [rsp+98h+var_20], 0
 * 00000001C0018BB9: lea     rax, [rsp+98h+arg_48]
 * 00000001C0018BC1: mov     r9, [rsp+98h+arg_20]
 * 00000001C0018BC9: mov     r8d, esi
 * 00000001C0018BCC: mov     [rsp+98h+var_28], 4
 * 00000001C0018BD5: mov     edx, 4
 * 00000001C0018BDA: mov     [rsp+98h+var_30], rax
 * 00000001C0018BDF: mov     rcx, rbp
 * 00000001C0018BE2: mov     [rsp+98h+var_38], r15
 * 00000001C0018BE7: lea     rax, [rsp+98h+arg_40]
 * 00000001C0018BEF: mov     [rsp+98h+var_40], rax
 * 00000001C0018BF4: lea     rax, [rsp+98h+arg_38]
 * 00000001C0018BFC: mov     [rsp+98h+var_48], r15
 * 00000001C0018C01: mov     [rsp+98h+var_50], rax
 * 00000001C0018C06: lea     rax, [rsp+98h+arg_30]
 * 00000001C0018C0E: mov     [rsp+98h+var_58], r12
 * 00000001C0018C13: mov     [rsp+98h+var_60], rax
 * 00000001C0018C18: lea     rax, [rsp+98h+arg_28]
 * 00000001C0018C20: mov     [rsp+98h+var_68], r12
 * 00000001C0018C25: mov     [rsp+98h+var_70], rax
 * 00000001C0018C2A: mov     word ptr [rsp+98h+var_78], di
 * 00000001C0018C2F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018C36: nop     dword ptr [rax+rax+00h]
 * 00000001C0018C3B: lea     r11, [rsp+98h+var_18]
 * 00000001C0018C43: mov     rbx, [r11+20h]
 * 00000001C0018C47: mov     rbp, [r11+28h]
 * 00000001C0018C4B: mov     rsi, [r11+30h]
 * 00000001C0018C4F: mov     rsp, r11
 * 00000001C0018C52: pop     r15
 * 00000001C0018C54: pop     r12
 * 00000001C0018C56: pop     rdi
 * 00000001C0018C57: retn
 */
