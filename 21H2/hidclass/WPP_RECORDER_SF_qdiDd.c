/*
 * XREFs of WPP_RECORDER_SF_qdiDd @ 0x1C001BAE8
 * Callers:
 *     GetHIDRawReportDescriptor @ 0x1C003636C (GetHIDRawReportDescriptor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdiDd @ 0x1C001BAE8
 * Reason: Hex-Rays returned no pseudocode for 0x1C001BAE8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001BAE8: mov     r11, rsp
 * 00000001C001BAEB: mov     [r11+8], rbx
 * 00000001C001BAEF: mov     [r11+10h], rbp
 * 00000001C001BAF3: mov     [r11+18h], rsi
 * 00000001C001BAF7: push    rdi
 * 00000001C001BAF8: sub     rsp, 90h
 * 00000001C001BAFF: mov     ebp, 0Ah
 * 00000001C001BB04: mov     dword ptr [r11-18h], 0C000009Ch
 * 00000001C001BB0C: mov     rbx, rcx
 * 00000001C001BB0F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001BB16: lea     edi, [rbp-6]
 * 00000001C001BB19: mov     eax, [rcx+2Ch]
 * 00000001C001BB1C: lea     esi, [rbp-2]
 * 00000001C001BB1F: test    al, 2
 * 00000001C001BB21: jz      short loc_1C001BB89
 * 00000001C001BB23: cmp     byte ptr [rcx+29h], 3
 * 00000001C001BB27: jb      short loc_1C001BB89
 * 00000001C001BB29: and     qword ptr [r11-28h], 0
 * 00000001C001BB2E: lea     rdx, [r11-18h]
 * 00000001C001BB32: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001BB39: lea     r8, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001BB40: mov     rcx, [rcx+18h]
 * 00000001C001BB44: mov     [r11-30h], rdi
 * 00000001C001BB48: mov     [r11-38h], rdx
 * 00000001C001BB4C: lea     rdx, [r11+48h]
 * 00000001C001BB50: mov     [r11-40h], rdi
 * 00000001C001BB54: mov     [r11-48h], rdx
 * 00000001C001BB58: lea     rdx, [r11+40h]
 * 00000001C001BB5C: mov     [r11-50h], rsi
 * 00000001C001BB60: mov     [r11-58h], rdx
 * 00000001C001BB64: lea     rdx, [r11+38h]
 * 00000001C001BB68: mov     [r11-60h], rdi
 * 00000001C001BB6C: mov     [r11-68h], rdx
 * 00000001C001BB70: lea     rdx, [r11+30h]
 * 00000001C001BB74: mov     [r11-70h], rsi
 * 00000001C001BB78: mov     [r11-78h], rdx
 * 00000001C001BB7C: lea     edx, [rbp+21h]
 * 00000001C001BB7F: movzx   r9d, bp
 * 00000001C001BB83: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001BB89: and     [rsp+98h+var_20], 0
 * 00000001C001BB8F: lea     rax, [rsp+98h+var_18]
 * 00000001C001BB97: mov     [rsp+98h+var_28], rdi
 * 00000001C001BB9C: lea     r9, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001BBA3: mov     [rsp+98h+var_30], rax
 * 00000001C001BBA8: mov     edx, 3
 * 00000001C001BBAD: mov     [rsp+98h+var_38], rdi
 * 00000001C001BBB2: lea     rax, [rsp+98h+arg_40]
 * 00000001C001BBBA: mov     [rsp+98h+var_40], rax
 * 00000001C001BBBF: mov     rcx, rbx
 * 00000001C001BBC2: mov     [rsp+98h+var_48], rsi
 * 00000001C001BBC7: lea     rax, [rsp+98h+arg_38]
 * 00000001C001BBCF: mov     [rsp+98h+var_50], rax
 * 00000001C001BBD4: lea     r8d, [rdx-1]
 * 00000001C001BBD8: mov     [rsp+98h+var_58], rdi
 * 00000001C001BBDD: lea     rax, [rsp+98h+arg_30]
 * 00000001C001BBE5: mov     [rsp+98h+var_60], rax
 * 00000001C001BBEA: lea     rax, [rsp+98h+arg_28]
 * 00000001C001BBF2: mov     [rsp+98h+var_68], rsi
 * 00000001C001BBF7: mov     [rsp+98h+var_70], rax
 * 00000001C001BBFC: mov     [rsp+98h+var_78], bp
 * 00000001C001BC01: call    cs:__imp_WppAutoLogTrace
 * 00000001C001BC08: nop     dword ptr [rax+rax+00h]
 * 00000001C001BC0D: lea     r11, [rsp+98h+var_8]
 * 00000001C001BC15: mov     rbx, [r11+10h]
 * 00000001C001BC19: mov     rbp, [r11+18h]
 * 00000001C001BC1D: mov     rsi, [r11+20h]
 * 00000001C001BC21: mov     rsp, r11
 * 00000001C001BC24: pop     rdi
 * 00000001C001BC25: retn
 */
