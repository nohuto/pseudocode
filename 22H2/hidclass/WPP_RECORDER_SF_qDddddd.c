/*
 * XREFs of WPP_RECORDER_SF_qDddddd @ 0x1C001BCC4
 * Callers:
 *     LogParserError @ 0x1C0039794 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDddddd @ 0x1C001BCC4
 * Reason: Hex-Rays returned no pseudocode for 0x1C001BCC4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001BCC4: mov     r11, rsp
 * 00000001C001BCC7: mov     [r11+8], rbx
 * 00000001C001BCCB: mov     [r11+10h], rdi
 * 00000001C001BCCF: mov     [r11+18h], r14
 * 00000001C001BCD3: push    rbp
 * 00000001C001BCD4: lea     rbp, [r11-1Fh]
 * 00000001C001BCD8: sub     rsp, 0A0h
 * 00000001C001BCDF: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001BCE6: mov     edi, 4
 * 00000001C001BCEB: mov     rbx, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C001BCF2: mov     eax, [rcx+2Ch]
 * 00000001C001BCF5: lea     r14d, [rdi+36h]
 * 00000001C001BCF9: test    dil, al
 * 00000001C001BCFC: jz      loc_1C001BD85
 * 00000001C001BD02: cmp     byte ptr [rcx+29h], 2
 * 00000001C001BD06: jb      short loc_1C001BD85
 * 00000001C001BD08: and     qword ptr [r11-18h], 0
 * 00000001C001BD0D: lea     rdx, [rbp+17h+arg_58]
 * 00000001C001BD11: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C001BD18: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001BD1F: mov     rcx, [rcx+18h]
 * 00000001C001BD23: mov     [r11-20h], rdi
 * 00000001C001BD27: mov     [r11-28h], rdx
 * 00000001C001BD2B: lea     rdx, [rbp+17h+arg_50]
 * 00000001C001BD2F: mov     [r11-30h], rdi
 * 00000001C001BD33: mov     [r11-38h], rdx
 * 00000001C001BD37: lea     rdx, [rbp+17h+arg_48]
 * 00000001C001BD3B: mov     [r11-40h], rdi
 * 00000001C001BD3F: mov     [r11-48h], rdx
 * 00000001C001BD43: lea     rdx, [rbp+17h+arg_40]
 * 00000001C001BD47: mov     [r11-50h], rdi
 * 00000001C001BD4B: mov     [r11-58h], rdx
 * 00000001C001BD4F: lea     rdx, [rbp+17h+arg_38]
 * 00000001C001BD53: mov     [r11-60h], rdi
 * 00000001C001BD57: mov     [r11-68h], rdx
 * 00000001C001BD5B: lea     rdx, [rbp+17h+arg_30]
 * 00000001C001BD5F: mov     [r11-70h], rdi
 * 00000001C001BD63: mov     [r11-78h], rdx
 * 00000001C001BD67: lea     rdx, [rbp+17h+arg_28]
 * 00000001C001BD6B: mov     qword ptr [r11-80h], 8
 * 00000001C001BD73: mov     [rsp+0A0h+var_80], rdx
 * 00000001C001BD78: lea     edx, [rdi+27h]
 * 00000001C001BD7B: movzx   r9d, r14w
 * 00000001C001BD7F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001BD85: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C001BD8E: lea     rax, [rbp+17h+arg_58]
 * 00000001C001BD92: mov     [rsp+0A0h+var_10], rdi
 * 00000001C001BD9A: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001BDA1: mov     [rsp+0A0h+var_18], rax
 * 00000001C001BDA9: mov     edx, 2
 * 00000001C001BDAE: mov     [rsp+0A0h+var_20], rdi
 * 00000001C001BDB6: lea     rax, [rbp+17h+arg_50]
 * 00000001C001BDBA: mov     [rsp+0A0h+var_28], rax
 * 00000001C001BDBF: mov     rcx, rbx
 * 00000001C001BDC2: mov     [rsp+0A0h+var_30], rdi
 * 00000001C001BDC7: lea     rax, [rbp+17h+arg_48]
 * 00000001C001BDCB: mov     [rsp+0A0h+var_38], rax
 * 00000001C001BDD0: lea     r8d, [rdx+1]
 * 00000001C001BDD4: mov     [rsp+0A0h+var_40], rdi
 * 00000001C001BDD9: lea     rax, [rbp+17h+arg_40]
 * 00000001C001BDDD: mov     [rsp+0A0h+var_48], rax
 * 00000001C001BDE2: lea     rax, [rbp+17h+arg_38]
 * 00000001C001BDE6: mov     [rsp+0A0h+var_50], rdi
 * 00000001C001BDEB: mov     [rsp+0A0h+var_58], rax
 * 00000001C001BDF0: lea     rax, [rbp+17h+arg_30]
 * 00000001C001BDF4: mov     [rsp+0A0h+var_60], rdi
 * 00000001C001BDF9: mov     [rsp+0A0h+var_68], rax
 * 00000001C001BDFE: lea     rax, [rbp+17h+arg_28]
 * 00000001C001BE02: mov     [rsp+0A0h+var_70], 8
 * 00000001C001BE0B: mov     [rsp+0A0h+var_78], rax
 * 00000001C001BE10: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C001BE16: call    cs:__imp_WppAutoLogTrace
 * 00000001C001BE1D: nop     dword ptr [rax+rax+00h]
 * 00000001C001BE22: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C001BE2A: mov     rbx, [r11+10h]
 * 00000001C001BE2E: mov     rdi, [r11+18h]
 * 00000001C001BE32: mov     r14, [r11+20h]
 * 00000001C001BE36: mov     rsp, r11
 * 00000001C001BE39: pop     rbp
 * 00000001C001BE3A: retn
 */
