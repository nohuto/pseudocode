/*
 * XREFs of WPP_RECORDER_SF_qLDDLLDD @ 0x1C0008E50
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C0008780 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDDLLDD @ 0x1C0008E50
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008E50
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008E50: mov     [rsp+arg_0], rbx
 * 00000001C0008E55: push    rsi
 * 00000001C0008E56: sub     rsp, 0B0h
 * 00000001C0008E5D: mov     rbx, rcx
 * 00000001C0008E60: mov     esi, 39h ; '9'
 * 00000001C0008E65: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0008E6C: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0008E73: jnz     loc_1C001525E
 * 00000001C0008E79: mov     [rsp+0B8h+var_10], 0
 * 00000001C0008E85: lea     rax, [rsp+0B8h+arg_60]
 * 00000001C0008E8D: mov     [rsp+0B8h+var_18], 4
 * 00000001C0008E99: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0008EA0: mov     [rsp+0B8h+var_20], rax
 * 00000001C0008EA8: mov     edx, 4
 * 00000001C0008EAD: mov     [rsp+0B8h+var_28], 4
 * 00000001C0008EB9: lea     rax, [rsp+0B8h+arg_58]
 * 00000001C0008EC1: mov     [rsp+0B8h+var_30], rax
 * 00000001C0008EC9: mov     rcx, rbx
 * 00000001C0008ECC: mov     [rsp+0B8h+var_38], 4
 * 00000001C0008ED8: lea     rax, [rsp+0B8h+arg_50]
 * 00000001C0008EE0: mov     [rsp+0B8h+var_40], rax
 * 00000001C0008EE5: lea     r8d, [rdx+5]
 * 00000001C0008EE9: mov     [rsp+0B8h+var_48], 4
 * 00000001C0008EF2: lea     rax, [rsp+0B8h+arg_48]
 * 00000001C0008EFA: mov     [rsp+0B8h+var_50], rax
 * 00000001C0008EFF: lea     rax, [rsp+0B8h+arg_40]
 * 00000001C0008F07: mov     [rsp+0B8h+var_58], 4
 * 00000001C0008F10: mov     [rsp+0B8h+var_60], rax
 * 00000001C0008F15: lea     rax, [rsp+0B8h+arg_38]
 * 00000001C0008F1D: mov     [rsp+0B8h+var_68], 4
 * 00000001C0008F26: mov     [rsp+0B8h+var_70], rax
 * 00000001C0008F2B: lea     rax, [rsp+0B8h+arg_30]
 * 00000001C0008F33: mov     [rsp+0B8h+var_78], 4
 * 00000001C0008F3C: mov     [rsp+0B8h+var_80], rax
 * 00000001C0008F41: lea     rax, [rsp+0B8h+arg_28]
 * 00000001C0008F49: mov     [rsp+0B8h+var_88], 8
 * 00000001C0008F52: mov     [rsp+0B8h+var_90], rax
 * 00000001C0008F57: mov     word ptr [rsp+0B8h+var_98], si
 * 00000001C0008F5C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008F63: nop     dword ptr [rax+rax+00h]
 * 00000001C0008F68: mov     rbx, [rsp+0B8h+arg_0]
 * 00000001C0008F70: add     rsp, 0B0h
 * 00000001C0008F77: pop     rsi
 * 00000001C0008F78: retn
 * 00000001C001525E: cmp     byte ptr [rcx+29h], 4
 * 00000001C0015262: jb      loc_1C0008E79
 * 00000001C0015268: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C001526F: lea     rdx, [rsp+0B8h+arg_60]
 * 00000001C0015277: mov     rcx, [rcx+18h]
 * 00000001C001527B: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0015282: mov     [rsp+0B8h+var_18], 0
 * 00000001C001528E: mov     [rsp+0B8h+var_20], 4
 * 00000001C001529A: mov     [rsp+0B8h+var_28], rdx
 * 00000001C00152A2: lea     rdx, [rsp+0B8h+arg_58]
 * 00000001C00152AA: mov     [rsp+0B8h+var_30], 4
 * 00000001C00152B6: mov     [rsp+0B8h+var_38], rdx
 * 00000001C00152BE: lea     rdx, [rsp+0B8h+arg_50]
 * 00000001C00152C6: mov     [rsp+0B8h+var_40], 4
 * 00000001C00152CF: mov     [rsp+0B8h+var_48], rdx
 * 00000001C00152D4: lea     rdx, [rsp+0B8h+arg_48]
 * 00000001C00152DC: mov     [rsp+0B8h+var_50], 4
 * 00000001C00152E5: mov     [rsp+0B8h+var_58], rdx
 * 00000001C00152EA: lea     rdx, [rsp+0B8h+arg_40]
 * 00000001C00152F2: mov     [rsp+0B8h+var_60], 4
 * 00000001C00152FB: mov     [rsp+0B8h+var_68], rdx
 * 00000001C0015300: lea     rdx, [rsp+0B8h+arg_38]
 * 00000001C0015308: mov     [rsp+0B8h+var_70], 4
 * 00000001C0015311: mov     [rsp+0B8h+var_78], rdx
 * 00000001C0015316: lea     rdx, [rsp+0B8h+arg_30]
 * 00000001C001531E: mov     [rsp+0B8h+var_80], 4
 * 00000001C0015327: mov     [rsp+0B8h+var_88], rdx
 * 00000001C001532C: lea     rdx, [rsp+0B8h+arg_28]
 * 00000001C0015334: mov     [rsp+0B8h+var_90], 8
 * 00000001C001533D: mov     [rsp+0B8h+var_98], rdx
 * 00000001C0015342: mov     edx, 2Bh ; '+'
 * 00000001C0015347: movzx   r9d, si
 * 00000001C001534B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015351: nop
 * 00000001C0015352: jmp     loc_1C0008E79
 */
