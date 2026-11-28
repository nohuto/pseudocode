/*
 * XREFs of WPP_RECORDER_SF_qLLdddd @ 0x1C001B96C
 * Callers:
 *     HidpPdoPnp @ 0x1C0030D70 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLdddd @ 0x1C001B96C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001B96C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001B96C: mov     r11, rsp
 * 00000001C001B96F: mov     [r11+8], rbx
 * 00000001C001B973: mov     [r11+10h], rdi
 * 00000001C001B977: mov     [r11+18h], r14
 * 00000001C001B97B: push    rbp
 * 00000001C001B97C: lea     rbp, [r11-1Fh]
 * 00000001C001B980: sub     rsp, 0A0h
 * 00000001C001B987: mov     rbx, rcx
 * 00000001C001B98A: mov     edi, 4
 * 00000001C001B98F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001B996: lea     r14d, [rdi+28h]
 * 00000001C001B99A: mov     eax, [rcx+2Ch]
 * 00000001C001B99D: test    al, 2
 * 00000001C001B99F: jz      loc_1C001BA28
 * 00000001C001B9A5: cmp     byte ptr [rcx+29h], 5
 * 00000001C001B9A9: jb      short loc_1C001BA28
 * 00000001C001B9AB: and     qword ptr [r11-18h], 0
 * 00000001C001B9B0: lea     rdx, [rbp+17h+arg_58]
 * 00000001C001B9B4: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001B9BB: lea     r8, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001B9C2: mov     rcx, [rcx+18h]
 * 00000001C001B9C6: mov     [r11-20h], rdi
 * 00000001C001B9CA: mov     [r11-28h], rdx
 * 00000001C001B9CE: lea     rdx, [rbp+17h+arg_50]
 * 00000001C001B9D2: mov     [r11-30h], rdi
 * 00000001C001B9D6: mov     [r11-38h], rdx
 * 00000001C001B9DA: lea     rdx, [rbp+17h+arg_48]
 * 00000001C001B9DE: mov     [r11-40h], rdi
 * 00000001C001B9E2: mov     [r11-48h], rdx
 * 00000001C001B9E6: lea     rdx, [rbp+17h+arg_40]
 * 00000001C001B9EA: mov     [r11-50h], rdi
 * 00000001C001B9EE: mov     [r11-58h], rdx
 * 00000001C001B9F2: lea     rdx, [rbp+17h+arg_38]
 * 00000001C001B9F6: mov     [r11-60h], rdi
 * 00000001C001B9FA: mov     [r11-68h], rdx
 * 00000001C001B9FE: lea     rdx, [rbp+17h+arg_30]
 * 00000001C001BA02: mov     [r11-70h], rdi
 * 00000001C001BA06: mov     [r11-78h], rdx
 * 00000001C001BA0A: lea     rdx, [rbp+17h+arg_28]
 * 00000001C001BA0E: mov     qword ptr [r11-80h], 8
 * 00000001C001BA16: mov     [rsp+0A0h+var_80], rdx
 * 00000001C001BA1B: lea     edx, [rdi+27h]
 * 00000001C001BA1E: movzx   r9d, r14w
 * 00000001C001BA22: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001BA28: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C001BA31: lea     rax, [rbp+17h+arg_58]
 * 00000001C001BA35: mov     [rsp+0A0h+var_10], rdi
 * 00000001C001BA3D: lea     r9, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001BA44: mov     [rsp+0A0h+var_18], rax
 * 00000001C001BA4C: mov     edx, 5
 * 00000001C001BA51: mov     [rsp+0A0h+var_20], rdi
 * 00000001C001BA59: lea     rax, [rbp+17h+arg_50]
 * 00000001C001BA5D: mov     [rsp+0A0h+var_28], rax
 * 00000001C001BA62: mov     rcx, rbx
 * 00000001C001BA65: mov     [rsp+0A0h+var_30], rdi
 * 00000001C001BA6A: lea     rax, [rbp+17h+arg_48]
 * 00000001C001BA6E: mov     [rsp+0A0h+var_38], rax
 * 00000001C001BA73: lea     r8d, [rdx-3]
 * 00000001C001BA77: mov     [rsp+0A0h+var_40], rdi
 * 00000001C001BA7C: lea     rax, [rbp+17h+arg_40]
 * 00000001C001BA80: mov     [rsp+0A0h+var_48], rax
 * 00000001C001BA85: lea     rax, [rbp+17h+arg_38]
 * 00000001C001BA89: mov     [rsp+0A0h+var_50], rdi
 * 00000001C001BA8E: mov     [rsp+0A0h+var_58], rax
 * 00000001C001BA93: lea     rax, [rbp+17h+arg_30]
 * 00000001C001BA97: mov     [rsp+0A0h+var_60], rdi
 * 00000001C001BA9C: mov     [rsp+0A0h+var_68], rax
 * 00000001C001BAA1: lea     rax, [rbp+17h+arg_28]
 * 00000001C001BAA5: mov     [rsp+0A0h+var_70], 8
 * 00000001C001BAAE: mov     [rsp+0A0h+var_78], rax
 * 00000001C001BAB3: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C001BAB9: call    cs:__imp_WppAutoLogTrace
 * 00000001C001BAC0: nop     dword ptr [rax+rax+00h]
 * 00000001C001BAC5: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C001BACD: mov     rbx, [r11+10h]
 * 00000001C001BAD1: mov     rdi, [r11+18h]
 * 00000001C001BAD5: mov     r14, [r11+20h]
 * 00000001C001BAD9: mov     rsp, r11
 * 00000001C001BADC: pop     rbp
 * 00000001C001BADD: retn
 */
