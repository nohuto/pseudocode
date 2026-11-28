/*
 * XREFs of WPP_RECORDER_SF_qdiDd @ 0x1C001BFC0
 * Callers:
 *     GetHIDRawReportDescriptor @ 0x1C00373BC (GetHIDRawReportDescriptor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdiDd @ 0x1C001BFC0
 * Reason: Hex-Rays returned no pseudocode for 0x1C001BFC0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001BFC0: mov     r11, rsp
 * 00000001C001BFC3: mov     [r11+8], rbx
 * 00000001C001BFC7: mov     [r11+10h], rbp
 * 00000001C001BFCB: mov     [r11+18h], rsi
 * 00000001C001BFCF: push    rdi
 * 00000001C001BFD0: sub     rsp, 90h
 * 00000001C001BFD7: mov     ebp, 0Ah
 * 00000001C001BFDC: mov     dword ptr [r11-18h], 0C000009Ch
 * 00000001C001BFE4: mov     rbx, rcx
 * 00000001C001BFE7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001BFEE: lea     edi, [rbp-6]
 * 00000001C001BFF1: mov     eax, [rcx+2Ch]
 * 00000001C001BFF4: lea     esi, [rbp-2]
 * 00000001C001BFF7: test    al, 2
 * 00000001C001BFF9: jz      short loc_1C001C061
 * 00000001C001BFFB: cmp     byte ptr [rcx+29h], 3
 * 00000001C001BFFF: jb      short loc_1C001C061
 * 00000001C001C001: and     qword ptr [r11-28h], 0
 * 00000001C001C006: lea     rdx, [r11-18h]
 * 00000001C001C00A: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C001C011: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001C018: mov     rcx, [rcx+18h]
 * 00000001C001C01C: mov     [r11-30h], rdi
 * 00000001C001C020: mov     [r11-38h], rdx
 * 00000001C001C024: lea     rdx, [r11+48h]
 * 00000001C001C028: mov     [r11-40h], rdi
 * 00000001C001C02C: mov     [r11-48h], rdx
 * 00000001C001C030: lea     rdx, [r11+40h]
 * 00000001C001C034: mov     [r11-50h], rsi
 * 00000001C001C038: mov     [r11-58h], rdx
 * 00000001C001C03C: lea     rdx, [r11+38h]
 * 00000001C001C040: mov     [r11-60h], rdi
 * 00000001C001C044: mov     [r11-68h], rdx
 * 00000001C001C048: lea     rdx, [r11+30h]
 * 00000001C001C04C: mov     [r11-70h], rsi
 * 00000001C001C050: mov     [r11-78h], rdx
 * 00000001C001C054: lea     edx, [rbp+21h]
 * 00000001C001C057: movzx   r9d, bp
 * 00000001C001C05B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001C061: and     [rsp+98h+var_20], 0
 * 00000001C001C067: lea     rax, [rsp+98h+var_18]
 * 00000001C001C06F: mov     [rsp+98h+var_28], rdi
 * 00000001C001C074: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001C07B: mov     [rsp+98h+var_30], rax
 * 00000001C001C080: mov     edx, 3
 * 00000001C001C085: mov     [rsp+98h+var_38], rdi
 * 00000001C001C08A: lea     rax, [rsp+98h+arg_40]
 * 00000001C001C092: mov     [rsp+98h+var_40], rax
 * 00000001C001C097: mov     rcx, rbx
 * 00000001C001C09A: mov     [rsp+98h+var_48], rsi
 * 00000001C001C09F: lea     rax, [rsp+98h+arg_38]
 * 00000001C001C0A7: mov     [rsp+98h+var_50], rax
 * 00000001C001C0AC: lea     r8d, [rdx-1]
 * 00000001C001C0B0: mov     [rsp+98h+var_58], rdi
 * 00000001C001C0B5: lea     rax, [rsp+98h+arg_30]
 * 00000001C001C0BD: mov     [rsp+98h+var_60], rax
 * 00000001C001C0C2: lea     rax, [rsp+98h+arg_28]
 * 00000001C001C0CA: mov     [rsp+98h+var_68], rsi
 * 00000001C001C0CF: mov     [rsp+98h+var_70], rax
 * 00000001C001C0D4: mov     [rsp+98h+var_78], bp
 * 00000001C001C0D9: call    cs:__imp_WppAutoLogTrace
 * 00000001C001C0E0: nop     dword ptr [rax+rax+00h]
 * 00000001C001C0E5: lea     r11, [rsp+98h+var_8]
 * 00000001C001C0ED: mov     rbx, [r11+10h]
 * 00000001C001C0F1: mov     rbp, [r11+18h]
 * 00000001C001C0F5: mov     rsi, [r11+20h]
 * 00000001C001C0F9: mov     rsp, r11
 * 00000001C001C0FC: pop     rdi
 * 00000001C001C0FD: retn
 */
