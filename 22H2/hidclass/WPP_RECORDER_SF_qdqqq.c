/*
 * XREFs of WPP_RECORDER_SF_qdqqq @ 0x1C001FB48
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006110 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     EnqueueCollectionWaitWakeIrp @ 0x1C001E744 (EnqueueCollectionWaitWakeIrp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqq @ 0x1C001FB48
 * Reason: Hex-Rays returned no pseudocode for 0x1C001FB48
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001FB48: mov     [rsp+arg_0], rbx
 * 00000001C001FB4D: mov     [rsp+arg_8], rbp
 * 00000001C001FB52: mov     [rsp+arg_10], rsi
 * 00000001C001FB57: push    rdi
 * 00000001C001FB58: push    r14
 * 00000001C001FB5A: push    r15
 * 00000001C001FB5C: sub     rsp, 80h
 * 00000001C001FB63: mov     r14d, r8d
 * 00000001C001FB66: mov     r15, rcx
 * 00000001C001FB69: mov     edi, r8d
 * 00000001C001FB6C: shr     rdi, 10h
 * 00000001C001FB70: movzx   esi, dl
 * 00000001C001FB73: lea     ebx, [r14-1]
 * 00000001C001FB77: movzx   ebp, r9w
 * 00000001C001FB7B: mov     r10d, ebx
 * 00000001C001FB7E: and     ebx, 1Fh
 * 00000001C001FB81: shr     r10, 5
 * 00000001C001FB85: lea     rax, [rdi+rdi*4]
 * 00000001C001FB89: and     r10d, 7FFh
 * 00000001C001FB90: mov     edx, ebx
 * 00000001C001FB92: mov     ebx, 8
 * 00000001C001FB97: lea     r11, [r10+rax*4]
 * 00000001C001FB9B: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C001FBA2: mov     eax, [r10+r11*4+2Ch]
 * 00000001C001FBA7: bt      eax, edx
 * 00000001C001FBAA: jnb     loc_1C001FC46
 * 00000001C001FBB0: lea     rcx, [rdi+rdi*4]
 * 00000001C001FBB4: add     rcx, rcx
 * 00000001C001FBB7: cmp     [r10+rcx*8+29h], sil
 * 00000001C001FBBC: jb      loc_1C001FC46
 * 00000001C001FBC2: and     [rsp+98h+var_28], 0
 * 00000001C001FBC8: lea     rdx, [rsp+98h+arg_48]
 * 00000001C001FBD0: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C001FBD7: mov     r9d, ebp
 * 00000001C001FBDA: mov     r8, [rsp+98h+arg_20]
 * 00000001C001FBE2: mov     rcx, [r10+rcx*8+18h]
 * 00000001C001FBE7: mov     [rsp+98h+var_30], rbx
 * 00000001C001FBEC: mov     [rsp+98h+var_38], rdx
 * 00000001C001FBF1: lea     rdx, [rsp+98h+arg_40]
 * 00000001C001FBF9: mov     [rsp+98h+var_40], rbx
 * 00000001C001FBFE: mov     [rsp+98h+var_48], rdx
 * 00000001C001FC03: lea     rdx, [rsp+98h+arg_38]
 * 00000001C001FC0B: mov     [rsp+98h+var_50], rbx
 * 00000001C001FC10: mov     [rsp+98h+var_58], rdx
 * 00000001C001FC15: lea     rdx, [rsp+98h+arg_30]
 * 00000001C001FC1D: mov     [rsp+98h+var_60], 4
 * 00000001C001FC26: mov     [rsp+98h+var_68], rdx
 * 00000001C001FC2B: lea     rdx, [rsp+98h+arg_28]
 * 00000001C001FC33: mov     [rsp+98h+var_70], rbx
 * 00000001C001FC38: mov     [rsp+98h+var_78], rdx
 * 00000001C001FC3D: lea     edx, [rbx+23h]
 * 00000001C001FC40: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001FC46: and     [rsp+98h+var_20], 0
 * 00000001C001FC4C: lea     rax, [rsp+98h+arg_48]
 * 00000001C001FC54: mov     r9, [rsp+98h+arg_20]
 * 00000001C001FC5C: mov     r8d, r14d
 * 00000001C001FC5F: mov     [rsp+98h+var_28], rbx
 * 00000001C001FC64: mov     edx, esi
 * 00000001C001FC66: mov     [rsp+98h+var_30], rax
 * 00000001C001FC6B: mov     rcx, r15
 * 00000001C001FC6E: mov     [rsp+98h+var_38], rbx
 * 00000001C001FC73: lea     rax, [rsp+98h+arg_40]
 * 00000001C001FC7B: mov     [rsp+98h+var_40], rax
 * 00000001C001FC80: lea     rax, [rsp+98h+arg_38]
 * 00000001C001FC88: mov     [rsp+98h+var_48], rbx
 * 00000001C001FC8D: mov     [rsp+98h+var_50], rax
 * 00000001C001FC92: lea     rax, [rsp+98h+arg_30]
 * 00000001C001FC9A: mov     [rsp+98h+var_58], 4
 * 00000001C001FCA3: mov     [rsp+98h+var_60], rax
 * 00000001C001FCA8: lea     rax, [rsp+98h+arg_28]
 * 00000001C001FCB0: mov     [rsp+98h+var_68], rbx
 * 00000001C001FCB5: mov     [rsp+98h+var_70], rax
 * 00000001C001FCBA: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C001FCBF: call    cs:__imp_WppAutoLogTrace
 * 00000001C001FCC6: nop     dword ptr [rax+rax+00h]
 * 00000001C001FCCB: lea     r11, [rsp+98h+var_18]
 * 00000001C001FCD3: mov     rbx, [r11+20h]
 * 00000001C001FCD7: mov     rbp, [r11+28h]
 * 00000001C001FCDB: mov     rsi, [r11+30h]
 * 00000001C001FCDF: mov     rsp, r11
 * 00000001C001FCE2: pop     r15
 * 00000001C001FCE4: pop     r14
 * 00000001C001FCE6: pop     rdi
 * 00000001C001FCE7: retn
 */
