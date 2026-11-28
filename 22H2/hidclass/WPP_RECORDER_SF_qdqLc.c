/*
 * XREFs of WPP_RECORDER_SF_qdqLc @ 0x1C00196C8
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C000A8C0 (HidpInterruptReadComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLc @ 0x1C00196C8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00196C8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00196C8: mov     r11, rsp
 * 00000001C00196CB: mov     [r11+8], rbx
 * 00000001C00196CF: mov     [r11+10h], rsi
 * 00000001C00196D3: mov     [r11+18h], rdi
 * 00000001C00196D7: push    r14
 * 00000001C00196D9: sub     rsp, 80h
 * 00000001C00196E0: mov     edi, 4
 * 00000001C00196E5: mov     rbx, rcx
 * 00000001C00196E8: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00196EF: lea     esi, [rdi+4]
 * 00000001C00196F2: mov     eax, [rcx+2Ch]
 * 00000001C00196F5: lea     r14d, [rdi+14h]
 * 00000001C00196F9: test    al, 10h
 * 00000001C00196FB: jz      short loc_1C0019767
 * 00000001C00196FD: cmp     byte ptr [rcx+29h], 2
 * 00000001C0019701: jb      short loc_1C0019767
 * 00000001C0019703: and     qword ptr [r11-18h], 0
 * 00000001C0019708: lea     rdx, [r11+50h]
 * 00000001C001970C: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0019713: lea     r8, WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids
 * 00000001C001971A: mov     rcx, [rcx+18h]
 * 00000001C001971E: mov     qword ptr [r11-20h], 1
 * 00000001C0019726: mov     [r11-28h], rdx
 * 00000001C001972A: lea     rdx, [r11+48h]
 * 00000001C001972E: mov     [r11-30h], rdi
 * 00000001C0019732: mov     [r11-38h], rdx
 * 00000001C0019736: lea     rdx, [r11+40h]
 * 00000001C001973A: mov     [r11-40h], rsi
 * 00000001C001973E: mov     [r11-48h], rdx
 * 00000001C0019742: lea     rdx, [r11+38h]
 * 00000001C0019746: mov     [r11-50h], rdi
 * 00000001C001974A: mov     [r11-58h], rdx
 * 00000001C001974E: lea     rdx, [r11+30h]
 * 00000001C0019752: mov     [r11-60h], rsi
 * 00000001C0019756: mov     [r11-68h], rdx
 * 00000001C001975A: lea     edx, [rdi+27h]
 * 00000001C001975D: movzx   r9d, r14w
 * 00000001C0019761: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019767: and     [rsp+88h+var_10], 0
 * 00000001C001976D: lea     rax, [rsp+88h+arg_48]
 * 00000001C0019775: mov     [rsp+88h+var_18], 1
 * 00000001C001977E: lea     r9, WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids
 * 00000001C0019785: mov     [rsp+88h+var_20], rax
 * 00000001C001978A: mov     edx, 2
 * 00000001C001978F: mov     [rsp+88h+var_28], rdi
 * 00000001C0019794: lea     rax, [rsp+88h+arg_40]
 * 00000001C001979C: mov     [rsp+88h+var_30], rax
 * 00000001C00197A1: mov     rcx, rbx
 * 00000001C00197A4: mov     [rsp+88h+var_38], rsi
 * 00000001C00197A9: lea     rax, [rsp+88h+arg_38]
 * 00000001C00197B1: mov     [rsp+88h+var_40], rax
 * 00000001C00197B6: lea     r8d, [rdx+3]
 * 00000001C00197BA: mov     [rsp+88h+var_48], rdi
 * 00000001C00197BF: lea     rax, [rsp+88h+arg_30]
 * 00000001C00197C7: mov     [rsp+88h+var_50], rax
 * 00000001C00197CC: lea     rax, [rsp+88h+arg_28]
 * 00000001C00197D4: mov     [rsp+88h+var_58], rsi
 * 00000001C00197D9: mov     [rsp+88h+var_60], rax
 * 00000001C00197DE: mov     [rsp+88h+var_68], r14w
 * 00000001C00197E4: call    cs:__imp_WppAutoLogTrace
 * 00000001C00197EB: nop     dword ptr [rax+rax+00h]
 * 00000001C00197F0: lea     r11, [rsp+88h+var_8]
 * 00000001C00197F8: mov     rbx, [r11+10h]
 * 00000001C00197FC: mov     rsi, [r11+18h]
 * 00000001C0019800: mov     rdi, [r11+20h]
 * 00000001C0019804: mov     rsp, r11
 * 00000001C0019807: pop     r14
 * 00000001C0019809: retn
 */
