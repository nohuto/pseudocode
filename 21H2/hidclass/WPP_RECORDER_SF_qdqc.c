/*
 * XREFs of WPP_RECORDER_SF_qdqc @ 0x1C0017E8C
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006780 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqc @ 0x1C0017E8C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017E8C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017E8C: mov     r11, rsp
 * 00000001C0017E8F: mov     [r11+8], rbx
 * 00000001C0017E93: mov     [r11+10h], rsi
 * 00000001C0017E97: mov     [r11+18h], rdi
 * 00000001C0017E9B: push    r14
 * 00000001C0017E9D: sub     rsp, 70h
 * 00000001C0017EA1: mov     edi, 4
 * 00000001C0017EA6: mov     rbx, rcx
 * 00000001C0017EA9: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0017EB0: lea     esi, [rdi+4]
 * 00000001C0017EB3: mov     eax, [rcx+2Ch]
 * 00000001C0017EB6: lea     r14d, [rdi+2Ch]
 * 00000001C0017EBA: test    sil, al
 * 00000001C0017EBD: jz      short loc_1C0017F1D
 * 00000001C0017EBF: cmp     [rcx+29h], dil
 * 00000001C0017EC3: jb      short loc_1C0017F1D
 * 00000001C0017EC5: and     qword ptr [r11-18h], 0
 * 00000001C0017ECA: lea     rdx, [r11+48h]
 * 00000001C0017ECE: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0017ED5: lea     r8, WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids
 * 00000001C0017EDC: mov     rcx, [rcx+18h]
 * 00000001C0017EE0: mov     qword ptr [r11-20h], 1
 * 00000001C0017EE8: mov     [r11-28h], rdx
 * 00000001C0017EEC: lea     rdx, [r11+40h]
 * 00000001C0017EF0: mov     [r11-30h], rsi
 * 00000001C0017EF4: mov     [r11-38h], rdx
 * 00000001C0017EF8: lea     rdx, [r11+38h]
 * 00000001C0017EFC: mov     [r11-40h], rdi
 * 00000001C0017F00: mov     [r11-48h], rdx
 * 00000001C0017F04: lea     rdx, [r11+30h]
 * 00000001C0017F08: mov     [r11-50h], rsi
 * 00000001C0017F0C: mov     [r11-58h], rdx
 * 00000001C0017F10: lea     edx, [rdi+27h]
 * 00000001C0017F13: movzx   r9d, r14w
 * 00000001C0017F17: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017F1D: and     [rsp+78h+var_10], 0
 * 00000001C0017F23: lea     rax, [rsp+78h+arg_40]
 * 00000001C0017F2B: mov     [rsp+78h+var_18], 1
 * 00000001C0017F34: lea     r9, WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids
 * 00000001C0017F3B: mov     [rsp+78h+var_20], rax
 * 00000001C0017F40: mov     r8d, edi
 * 00000001C0017F43: mov     [rsp+78h+var_28], rsi
 * 00000001C0017F48: lea     rax, [rsp+78h+arg_38]
 * 00000001C0017F50: mov     [rsp+78h+var_30], rax
 * 00000001C0017F55: mov     edx, edi
 * 00000001C0017F57: mov     [rsp+78h+var_38], rdi
 * 00000001C0017F5C: lea     rax, [rsp+78h+arg_30]
 * 00000001C0017F64: mov     [rsp+78h+var_40], rax
 * 00000001C0017F69: mov     rcx, rbx
 * 00000001C0017F6C: lea     rax, [rsp+78h+arg_28]
 * 00000001C0017F74: mov     [rsp+78h+var_48], rsi
 * 00000001C0017F79: mov     [rsp+78h+var_50], rax
 * 00000001C0017F7E: mov     [rsp+78h+var_58], r14w
 * 00000001C0017F84: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017F8B: nop     dword ptr [rax+rax+00h]
 * 00000001C0017F90: lea     r11, [rsp+78h+var_8]
 * 00000001C0017F95: mov     rbx, [r11+10h]
 * 00000001C0017F99: mov     rsi, [r11+18h]
 * 00000001C0017F9D: mov     rdi, [r11+20h]
 * 00000001C0017FA1: mov     rsp, r11
 * 00000001C0017FA4: pop     r14
 * 00000001C0017FA6: retn
 */
