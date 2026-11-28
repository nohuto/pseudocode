/*
 * XREFs of WPP_RECORDER_SF_qdqqq @ 0x1C001F678
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0005FA0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     EnqueueCollectionWaitWakeIrp @ 0x1C001E274 (EnqueueCollectionWaitWakeIrp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqq @ 0x1C001F678
 * Reason: Hex-Rays returned no pseudocode for 0x1C001F678
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001F678: mov     [rsp+arg_0], rbx
 * 00000001C001F67D: mov     [rsp+arg_8], rbp
 * 00000001C001F682: mov     [rsp+arg_10], rsi
 * 00000001C001F687: push    rdi
 * 00000001C001F688: push    r14
 * 00000001C001F68A: push    r15
 * 00000001C001F68C: sub     rsp, 80h
 * 00000001C001F693: mov     r14d, r8d
 * 00000001C001F696: mov     r15, rcx
 * 00000001C001F699: mov     edi, r8d
 * 00000001C001F69C: shr     rdi, 10h
 * 00000001C001F6A0: movzx   esi, dl
 * 00000001C001F6A3: lea     ebx, [r14-1]
 * 00000001C001F6A7: movzx   ebp, r9w
 * 00000001C001F6AB: mov     r10d, ebx
 * 00000001C001F6AE: and     ebx, 1Fh
 * 00000001C001F6B1: shr     r10, 5
 * 00000001C001F6B5: lea     rax, [rdi+rdi*4]
 * 00000001C001F6B9: and     r10d, 7FFh
 * 00000001C001F6C0: mov     edx, ebx
 * 00000001C001F6C2: mov     ebx, 8
 * 00000001C001F6C7: lea     r11, [r10+rax*4]
 * 00000001C001F6CB: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C001F6D2: mov     eax, [r10+r11*4+2Ch]
 * 00000001C001F6D7: bt      eax, edx
 * 00000001C001F6DA: jnb     loc_1C001F776
 * 00000001C001F6E0: lea     rcx, [rdi+rdi*4]
 * 00000001C001F6E4: add     rcx, rcx
 * 00000001C001F6E7: cmp     [r10+rcx*8+29h], sil
 * 00000001C001F6EC: jb      loc_1C001F776
 * 00000001C001F6F2: and     [rsp+98h+var_28], 0
 * 00000001C001F6F8: lea     rdx, [rsp+98h+arg_48]
 * 00000001C001F700: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001F707: mov     r9d, ebp
 * 00000001C001F70A: mov     r8, [rsp+98h+arg_20]
 * 00000001C001F712: mov     rcx, [r10+rcx*8+18h]
 * 00000001C001F717: mov     [rsp+98h+var_30], rbx
 * 00000001C001F71C: mov     [rsp+98h+var_38], rdx
 * 00000001C001F721: lea     rdx, [rsp+98h+arg_40]
 * 00000001C001F729: mov     [rsp+98h+var_40], rbx
 * 00000001C001F72E: mov     [rsp+98h+var_48], rdx
 * 00000001C001F733: lea     rdx, [rsp+98h+arg_38]
 * 00000001C001F73B: mov     [rsp+98h+var_50], rbx
 * 00000001C001F740: mov     [rsp+98h+var_58], rdx
 * 00000001C001F745: lea     rdx, [rsp+98h+arg_30]
 * 00000001C001F74D: mov     [rsp+98h+var_60], 4
 * 00000001C001F756: mov     [rsp+98h+var_68], rdx
 * 00000001C001F75B: lea     rdx, [rsp+98h+arg_28]
 * 00000001C001F763: mov     [rsp+98h+var_70], rbx
 * 00000001C001F768: mov     [rsp+98h+var_78], rdx
 * 00000001C001F76D: lea     edx, [rbx+23h]
 * 00000001C001F770: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001F776: and     [rsp+98h+var_20], 0
 * 00000001C001F77C: lea     rax, [rsp+98h+arg_48]
 * 00000001C001F784: mov     r9, [rsp+98h+arg_20]
 * 00000001C001F78C: mov     r8d, r14d
 * 00000001C001F78F: mov     [rsp+98h+var_28], rbx
 * 00000001C001F794: mov     edx, esi
 * 00000001C001F796: mov     [rsp+98h+var_30], rax
 * 00000001C001F79B: mov     rcx, r15
 * 00000001C001F79E: mov     [rsp+98h+var_38], rbx
 * 00000001C001F7A3: lea     rax, [rsp+98h+arg_40]
 * 00000001C001F7AB: mov     [rsp+98h+var_40], rax
 * 00000001C001F7B0: lea     rax, [rsp+98h+arg_38]
 * 00000001C001F7B8: mov     [rsp+98h+var_48], rbx
 * 00000001C001F7BD: mov     [rsp+98h+var_50], rax
 * 00000001C001F7C2: lea     rax, [rsp+98h+arg_30]
 * 00000001C001F7CA: mov     [rsp+98h+var_58], 4
 * 00000001C001F7D3: mov     [rsp+98h+var_60], rax
 * 00000001C001F7D8: lea     rax, [rsp+98h+arg_28]
 * 00000001C001F7E0: mov     [rsp+98h+var_68], rbx
 * 00000001C001F7E5: mov     [rsp+98h+var_70], rax
 * 00000001C001F7EA: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C001F7EF: call    cs:__imp_WppAutoLogTrace
 * 00000001C001F7F6: nop     dword ptr [rax+rax+00h]
 * 00000001C001F7FB: lea     r11, [rsp+98h+var_18]
 * 00000001C001F803: mov     rbx, [r11+20h]
 * 00000001C001F807: mov     rbp, [r11+28h]
 * 00000001C001F80B: mov     rsi, [r11+30h]
 * 00000001C001F80F: mov     rsp, r11
 * 00000001C001F812: pop     r15
 * 00000001C001F814: pop     r14
 * 00000001C001F816: pop     rdi
 * 00000001C001F817: retn
 */
