/*
 * XREFs of WPP_RECORDER_SF_dqZ @ 0x1C000F1AC
 * Callers:
 *     HidRegisterMinidriver @ 0x1C0037C60 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_dqZ @ 0x1C000F1AC
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F1AC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F1AC: mov     [rsp+arg_0], rbx
 * 00000001C000F1B1: mov     [rsp+arg_8], rbp
 * 00000001C000F1B6: mov     [rsp+arg_10], rsi
 * 00000001C000F1BB: push    rdi
 * 00000001C000F1BC: push    r13
 * 00000001C000F1BE: push    r14
 * 00000001C000F1C0: sub     rsp, 70h
 * 00000001C000F1C4: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000F1CB: lea     rdi, aNull_0; "NULL"
 * 00000001C000F1D2: mov     rsi, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C000F1D9: lea     r13, asc_1C0026888; "\b"
 * 00000001C000F1E0: mov     rbx, [rsp+88h+arg_38]
 * 00000001C000F1E8: xor     ebp, ebp
 * 00000001C000F1EA: mov     eax, [r10+2Ch]
 * 00000001C000F1EE: lea     r14d, [rbp+8]
 * 00000001C000F1F2: lea     r9d, [rbp+0Eh]
 * 00000001C000F1F6: test    al, 1
 * 00000001C000F1F8: jnz     loc_1C0015F82
 * 00000001C000F1FE: test    rbx, rbx
 * 00000001C000F201: jz      loc_1C0016025
 * 00000001C000F207: movzx   eax, word ptr [rbx]
 * 00000001C000F20A: test    rbx, rbx
 * 00000001C000F20D: jz      short loc_1C000F21B
 * 00000001C000F20F: cmp     [rbx], bp
 * 00000001C000F212: jz      short loc_1C000F218
 * 00000001C000F214: mov     rdi, [rbx+8]
 * 00000001C000F218: test    rbx, rbx
 * 00000001C000F21B: mov     [rsp+88h+var_20], rbp
 * 00000001C000F220: cmovz   rbx, r13
 * 00000001C000F224: mov     [rsp+88h+var_28], rax
 * 00000001C000F229: mov     edx, 4
 * 00000001C000F22E: mov     [rsp+88h+var_30], rdi
 * 00000001C000F233: lea     rax, [rsp+88h+arg_30]
 * 00000001C000F23B: mov     [rsp+88h+var_38], 2
 * 00000001C000F244: mov     rcx, rsi
 * 00000001C000F247: mov     [rsp+88h+var_40], rbx
 * 00000001C000F24C: mov     [rsp+88h+var_48], r14
 * 00000001C000F251: lea     r8d, [rdx-3]
 * 00000001C000F255: mov     [rsp+88h+var_50], rax
 * 00000001C000F25A: lea     rax, [rsp+88h+arg_28]
 * 00000001C000F262: mov     [rsp+88h+var_58], 4
 * 00000001C000F26B: mov     [rsp+88h+var_60], rax
 * 00000001C000F270: mov     word ptr [rsp+88h+var_68], r9w
 * 00000001C000F276: lea     r9, WPP_190410c961d23cd0121fdca1e32f1e59_Traceguids
 * 00000001C000F27D: call    cs:__imp_WppAutoLogTrace
 * 00000001C000F284: nop     dword ptr [rax+rax+00h]
 * 00000001C000F289: lea     r11, [rsp+88h+var_18]
 * 00000001C000F28E: mov     rbx, [r11+20h]
 * 00000001C000F292: mov     rbp, [r11+28h]
 * 00000001C000F296: mov     rsi, [r11+30h]
 * 00000001C000F29A: mov     rsp, r11
 * 00000001C000F29D: pop     r14
 * 00000001C000F29F: pop     r13
 * 00000001C000F2A1: pop     rdi
 * 00000001C000F2A2: retn
 * 00000001C0015F82: cmp     byte ptr [r10+29h], 4
 * 00000001C0015F87: jb      loc_1C000F1FE
 * 00000001C0015F8D: test    rbx, rbx
 * 00000001C0015F90: jz      short loc_1C0015F98
 * 00000001C0015F92: movzx   r8d, word ptr [rbx]
 * 00000001C0015F96: jmp     short loc_1C0015F9B
 * 00000001C0015F98: mov     r8, r14
 * 00000001C0015F9B: test    rbx, rbx
 * 00000001C0015F9E: jz      short loc_1C0015FAB
 * 00000001C0015FA0: cmp     [rbx], bp
 * 00000001C0015FA3: jz      short loc_1C0015FAB
 * 00000001C0015FA5: mov     rdx, [rbx+8]
 * 00000001C0015FA9: jmp     short loc_1C0015FAE
 * 00000001C0015FAB: mov     rdx, rdi
 * 00000001C0015FAE: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0015FB5: test    rbx, rbx
 * 00000001C0015FB8: mov     [rsp+88h+var_28], rbp
 * 00000001C0015FBD: mov     rcx, rbx
 * 00000001C0015FC0: mov     [rsp+88h+var_30], r8
 * 00000001C0015FC5: cmovz   rcx, r13
 * 00000001C0015FC9: mov     [rsp+88h+var_38], rdx
 * 00000001C0015FCE: lea     r8, WPP_190410c961d23cd0121fdca1e32f1e59_Traceguids
 * 00000001C0015FD5: mov     [rsp+88h+var_40], 2
 * 00000001C0015FDE: mov     edx, 2Bh ; '+'
 * 00000001C0015FE3: mov     [rsp+88h+var_48], rcx
 * 00000001C0015FE8: lea     rcx, [rsp+88h+arg_30]
 * 00000001C0015FF0: mov     [rsp+88h+var_50], r14
 * 00000001C0015FF5: mov     [rsp+88h+var_58], rcx
 * 00000001C0015FFA: lea     rcx, [rsp+88h+arg_28]
 * 00000001C0016002: mov     [rsp+88h+var_60], 4
 * 00000001C001600B: mov     [rsp+88h+var_68], rcx
 * 00000001C0016010: mov     rcx, [r10+18h]
 * 00000001C0016014: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001601A: mov     r9d, 0Eh
 * 00000001C0016020: jmp     loc_1C000F1FE
 * 00000001C0016025: mov     rax, r14
 * 00000001C0016028: jmp     loc_1C000F20A
 */
