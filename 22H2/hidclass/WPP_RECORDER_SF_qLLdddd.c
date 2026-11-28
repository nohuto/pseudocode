/*
 * XREFs of WPP_RECORDER_SF_qLLdddd @ 0x1C001BE44
 * Callers:
 *     HidpPdoPnp @ 0x1C0031DC0 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLdddd @ 0x1C001BE44
 * Reason: Hex-Rays returned no pseudocode for 0x1C001BE44
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001BE44: mov     r11, rsp
 * 00000001C001BE47: mov     [r11+8], rbx
 * 00000001C001BE4B: mov     [r11+10h], rdi
 * 00000001C001BE4F: mov     [r11+18h], r14
 * 00000001C001BE53: push    rbp
 * 00000001C001BE54: lea     rbp, [r11-1Fh]
 * 00000001C001BE58: sub     rsp, 0A0h
 * 00000001C001BE5F: mov     rbx, rcx
 * 00000001C001BE62: mov     edi, 4
 * 00000001C001BE67: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001BE6E: lea     r14d, [rdi+28h]
 * 00000001C001BE72: mov     eax, [rcx+2Ch]
 * 00000001C001BE75: test    al, 2
 * 00000001C001BE77: jz      loc_1C001BF00
 * 00000001C001BE7D: cmp     byte ptr [rcx+29h], 5
 * 00000001C001BE81: jb      short loc_1C001BF00
 * 00000001C001BE83: and     qword ptr [r11-18h], 0
 * 00000001C001BE88: lea     rdx, [rbp+17h+arg_58]
 * 00000001C001BE8C: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C001BE93: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001BE9A: mov     rcx, [rcx+18h]
 * 00000001C001BE9E: mov     [r11-20h], rdi
 * 00000001C001BEA2: mov     [r11-28h], rdx
 * 00000001C001BEA6: lea     rdx, [rbp+17h+arg_50]
 * 00000001C001BEAA: mov     [r11-30h], rdi
 * 00000001C001BEAE: mov     [r11-38h], rdx
 * 00000001C001BEB2: lea     rdx, [rbp+17h+arg_48]
 * 00000001C001BEB6: mov     [r11-40h], rdi
 * 00000001C001BEBA: mov     [r11-48h], rdx
 * 00000001C001BEBE: lea     rdx, [rbp+17h+arg_40]
 * 00000001C001BEC2: mov     [r11-50h], rdi
 * 00000001C001BEC6: mov     [r11-58h], rdx
 * 00000001C001BECA: lea     rdx, [rbp+17h+arg_38]
 * 00000001C001BECE: mov     [r11-60h], rdi
 * 00000001C001BED2: mov     [r11-68h], rdx
 * 00000001C001BED6: lea     rdx, [rbp+17h+arg_30]
 * 00000001C001BEDA: mov     [r11-70h], rdi
 * 00000001C001BEDE: mov     [r11-78h], rdx
 * 00000001C001BEE2: lea     rdx, [rbp+17h+arg_28]
 * 00000001C001BEE6: mov     qword ptr [r11-80h], 8
 * 00000001C001BEEE: mov     [rsp+0A0h+var_80], rdx
 * 00000001C001BEF3: lea     edx, [rdi+27h]
 * 00000001C001BEF6: movzx   r9d, r14w
 * 00000001C001BEFA: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001BF00: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C001BF09: lea     rax, [rbp+17h+arg_58]
 * 00000001C001BF0D: mov     [rsp+0A0h+var_10], rdi
 * 00000001C001BF15: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001BF1C: mov     [rsp+0A0h+var_18], rax
 * 00000001C001BF24: mov     edx, 5
 * 00000001C001BF29: mov     [rsp+0A0h+var_20], rdi
 * 00000001C001BF31: lea     rax, [rbp+17h+arg_50]
 * 00000001C001BF35: mov     [rsp+0A0h+var_28], rax
 * 00000001C001BF3A: mov     rcx, rbx
 * 00000001C001BF3D: mov     [rsp+0A0h+var_30], rdi
 * 00000001C001BF42: lea     rax, [rbp+17h+arg_48]
 * 00000001C001BF46: mov     [rsp+0A0h+var_38], rax
 * 00000001C001BF4B: lea     r8d, [rdx-3]
 * 00000001C001BF4F: mov     [rsp+0A0h+var_40], rdi
 * 00000001C001BF54: lea     rax, [rbp+17h+arg_40]
 * 00000001C001BF58: mov     [rsp+0A0h+var_48], rax
 * 00000001C001BF5D: lea     rax, [rbp+17h+arg_38]
 * 00000001C001BF61: mov     [rsp+0A0h+var_50], rdi
 * 00000001C001BF66: mov     [rsp+0A0h+var_58], rax
 * 00000001C001BF6B: lea     rax, [rbp+17h+arg_30]
 * 00000001C001BF6F: mov     [rsp+0A0h+var_60], rdi
 * 00000001C001BF74: mov     [rsp+0A0h+var_68], rax
 * 00000001C001BF79: lea     rax, [rbp+17h+arg_28]
 * 00000001C001BF7D: mov     [rsp+0A0h+var_70], 8
 * 00000001C001BF86: mov     [rsp+0A0h+var_78], rax
 * 00000001C001BF8B: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C001BF91: call    cs:__imp_WppAutoLogTrace
 * 00000001C001BF98: nop     dword ptr [rax+rax+00h]
 * 00000001C001BF9D: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C001BFA5: mov     rbx, [r11+10h]
 * 00000001C001BFA9: mov     rdi, [r11+18h]
 * 00000001C001BFAD: mov     r14, [r11+20h]
 * 00000001C001BFB1: mov     rsp, r11
 * 00000001C001BFB4: pop     rbp
 * 00000001C001BFB5: retn
 */
