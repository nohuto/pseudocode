/*
 * XREFs of WPP_RECORDER_SF_qdqdLLll @ 0x1C0012E54
 * Callers:
 *     HidpFdoNotifyPdoClientInputSuppression @ 0x1C001298C (HidpFdoNotifyPdoClientInputSuppression.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqdLLll @ 0x1C0012E54
 * Reason: Hex-Rays returned no pseudocode for 0x1C0012E54
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0012E54: mov     r11, rsp
 * 00000001C0012E57: mov     [r11+8], rbx
 * 00000001C0012E5B: mov     [r11+10h], rsi
 * 00000001C0012E5F: mov     [r11+18h], rdi
 * 00000001C0012E63: mov     [r11+20h], r14
 * 00000001C0012E67: push    rbp
 * 00000001C0012E68: lea     rbp, [r11-17h]
 * 00000001C0012E6C: sub     rsp, 0B0h
 * 00000001C0012E73: mov     edi, 4
 * 00000001C0012E78: mov     rbx, rcx
 * 00000001C0012E7B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0012E82: lea     esi, [rdi+4]
 * 00000001C0012E85: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0012E8C: lea     r14d, [rdi+2Fh]
 * 00000001C0012E90: jz      loc_1C0012F27
 * 00000001C0012E96: cmp     [rcx+29h], dil
 * 00000001C0012E9A: jb      loc_1C0012F27
 * 00000001C0012EA0: and     qword ptr [r11-18h], 0
 * 00000001C0012EA5: lea     rdx, [rbp+0Fh+arg_60]
 * 00000001C0012EA9: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0012EB0: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0012EB7: mov     rcx, [rcx+18h]
 * 00000001C0012EBB: mov     [r11-20h], rdi
 * 00000001C0012EBF: mov     [r11-28h], rdx
 * 00000001C0012EC3: lea     rdx, [rbp+0Fh+arg_58]
 * 00000001C0012EC7: mov     [r11-30h], rdi
 * 00000001C0012ECB: mov     [r11-38h], rdx
 * 00000001C0012ECF: lea     rdx, [rbp+0Fh+arg_50]
 * 00000001C0012ED3: mov     [r11-40h], rdi
 * 00000001C0012ED7: mov     [r11-48h], rdx
 * 00000001C0012EDB: lea     rdx, [rbp+0Fh+arg_48]
 * 00000001C0012EDF: mov     [r11-50h], rdi
 * 00000001C0012EE3: mov     [r11-58h], rdx
 * 00000001C0012EE7: lea     rdx, [rbp+0Fh+arg_40]
 * 00000001C0012EEB: mov     [r11-60h], rdi
 * 00000001C0012EEF: mov     [r11-68h], rdx
 * 00000001C0012EF3: lea     rdx, [rbp+0Fh+arg_38]
 * 00000001C0012EF7: mov     [r11-70h], rsi
 * 00000001C0012EFB: mov     [r11-78h], rdx
 * 00000001C0012EFF: lea     rdx, [rbp+0Fh+arg_30]
 * 00000001C0012F03: mov     [r11-80h], rdi
 * 00000001C0012F07: mov     [rsp+0B0h+var_80], rdx
 * 00000001C0012F0C: lea     rdx, [rbp+0Fh+arg_28]
 * 00000001C0012F10: mov     [rsp+0B0h+var_88], rsi
 * 00000001C0012F15: mov     [rsp+0B0h+var_90], rdx
 * 00000001C0012F1A: lea     edx, [rdi+27h]
 * 00000001C0012F1D: movzx   r9d, r14w
 * 00000001C0012F21: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012F27: and     qword ptr [rsp+0B0h+var_8], 0
 * 00000001C0012F30: lea     rax, [rbp+0Fh+arg_60]
 * 00000001C0012F34: mov     [rsp+0B0h+var_10], rdi
 * 00000001C0012F3C: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0012F43: mov     [rsp+0B0h+var_18], rax
 * 00000001C0012F4B: mov     r8d, 9
 * 00000001C0012F51: mov     [rsp+0B0h+var_20], rdi
 * 00000001C0012F59: lea     rax, [rbp+0Fh+arg_58]
 * 00000001C0012F5D: mov     [rsp+0B0h+var_28], rax
 * 00000001C0012F65: mov     edx, edi
 * 00000001C0012F67: mov     [rsp+0B0h+var_30], rdi
 * 00000001C0012F6F: lea     rax, [rbp+0Fh+arg_50]
 * 00000001C0012F73: mov     [rsp+0B0h+var_38], rax
 * 00000001C0012F78: mov     rcx, rbx
 * 00000001C0012F7B: mov     [rsp+0B0h+var_40], rdi
 * 00000001C0012F80: lea     rax, [rbp+0Fh+arg_48]
 * 00000001C0012F84: mov     [rsp+0B0h+var_48], rax
 * 00000001C0012F89: lea     rax, [rbp+0Fh+arg_40]
 * 00000001C0012F8D: mov     [rsp+0B0h+var_50], rdi
 * 00000001C0012F92: mov     [rsp+0B0h+var_58], rax
 * 00000001C0012F97: lea     rax, [rbp+0Fh+arg_38]
 * 00000001C0012F9B: mov     [rsp+0B0h+var_60], rsi
 * 00000001C0012FA0: mov     [rsp+0B0h+var_68], rax
 * 00000001C0012FA5: lea     rax, [rbp+0Fh+arg_30]
 * 00000001C0012FA9: mov     [rsp+0B0h+var_70], rdi
 * 00000001C0012FAE: mov     [rsp+0B0h+var_78], rax
 * 00000001C0012FB3: lea     rax, [rbp+0Fh+arg_28]
 * 00000001C0012FB7: mov     [rsp+0B0h+var_80], rsi
 * 00000001C0012FBC: mov     [rsp+0B0h+var_88], rax
 * 00000001C0012FC1: mov     word ptr [rsp+0B0h+var_90], r14w
 * 00000001C0012FC7: call    cs:__imp_WppAutoLogTrace
 * 00000001C0012FCE: nop     dword ptr [rax+rax+00h]
 * 00000001C0012FD3: lea     r11, [rsp+0B0h+var_s0]
 * 00000001C0012FDB: mov     rbx, [r11+10h]
 * 00000001C0012FDF: mov     rsi, [r11+18h]
 * 00000001C0012FE3: mov     rdi, [r11+20h]
 * 00000001C0012FE7: mov     r14, [r11+28h]
 * 00000001C0012FEB: mov     rsp, r11
 * 00000001C0012FEE: pop     rbp
 * 00000001C0012FEF: retn
 */
