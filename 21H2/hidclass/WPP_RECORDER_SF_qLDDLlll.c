/*
 * XREFs of WPP_RECORDER_SF_qLDDLlll @ 0x1C0008DD0
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007EE0 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0008180 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDDLlll @ 0x1C0008DD0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008DD0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008DD0: mov     [rsp+arg_0], rbx
 * 00000001C0008DD5: mov     [rsp+arg_8], rsi
 * 00000001C0008DDA: push    rdi
 * 00000001C0008DDB: sub     rsp, 0B0h
 * 00000001C0008DE2: mov     rsi, rcx
 * 00000001C0008DE5: movzx   edi, r9w
 * 00000001C0008DE9: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0008DF0: movzx   ebx, dl
 * 00000001C0008DF3: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0008DFA: jnz     loc_1C001505A
 * 00000001C0008E00: mov     [rsp+0B8h+var_10], 0
 * 00000001C0008E0C: lea     rax, [rsp+0B8h+arg_60]
 * 00000001C0008E14: mov     [rsp+0B8h+var_18], 4
 * 00000001C0008E20: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0008E27: mov     [rsp+0B8h+var_20], rax
 * 00000001C0008E2F: mov     r8d, 9
 * 00000001C0008E35: mov     [rsp+0B8h+var_28], 4
 * 00000001C0008E41: lea     rax, [rsp+0B8h+arg_58]
 * 00000001C0008E49: mov     [rsp+0B8h+var_30], rax
 * 00000001C0008E51: mov     edx, ebx
 * 00000001C0008E53: mov     [rsp+0B8h+var_38], 4
 * 00000001C0008E5F: lea     rax, [rsp+0B8h+arg_50]
 * 00000001C0008E67: mov     [rsp+0B8h+var_40], rax
 * 00000001C0008E6C: mov     rcx, rsi
 * 00000001C0008E6F: mov     [rsp+0B8h+var_48], 4
 * 00000001C0008E78: lea     rax, [rsp+0B8h+arg_48]
 * 00000001C0008E80: mov     [rsp+0B8h+var_50], rax
 * 00000001C0008E85: lea     rax, [rsp+0B8h+arg_40]
 * 00000001C0008E8D: mov     [rsp+0B8h+var_58], 4
 * 00000001C0008E96: mov     [rsp+0B8h+var_60], rax
 * 00000001C0008E9B: lea     rax, [rsp+0B8h+arg_38]
 * 00000001C0008EA3: mov     [rsp+0B8h+var_68], 4
 * 00000001C0008EAC: mov     [rsp+0B8h+var_70], rax
 * 00000001C0008EB1: lea     rax, [rsp+0B8h+arg_30]
 * 00000001C0008EB9: mov     [rsp+0B8h+var_78], 4
 * 00000001C0008EC2: mov     [rsp+0B8h+var_80], rax
 * 00000001C0008EC7: lea     rax, [rsp+0B8h+arg_28]
 * 00000001C0008ECF: mov     [rsp+0B8h+var_88], 8
 * 00000001C0008ED8: mov     [rsp+0B8h+var_90], rax
 * 00000001C0008EDD: mov     word ptr [rsp+0B8h+var_98], di
 * 00000001C0008EE2: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008EE9: nop     dword ptr [rax+rax+00h]
 * 00000001C0008EEE: lea     r11, [rsp+0B8h+var_8]
 * 00000001C0008EF6: mov     rbx, [r11+10h]
 * 00000001C0008EFA: mov     rsi, [r11+18h]
 * 00000001C0008EFE: mov     rsp, r11
 * 00000001C0008F01: pop     rdi
 * 00000001C0008F02: retn
 * 00000001C001505A: cmp     [rcx+29h], bl
 * 00000001C001505D: jb      loc_1C0008E00
 * 00000001C0015063: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001506A: lea     rdx, [rsp+0B8h+arg_60]
 * 00000001C0015072: mov     rcx, [rcx+18h]
 * 00000001C0015076: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C001507D: mov     [rsp+0B8h+var_18], 0
 * 00000001C0015089: mov     r9d, edi
 * 00000001C001508C: mov     [rsp+0B8h+var_20], 4
 * 00000001C0015098: mov     [rsp+0B8h+var_28], rdx
 * 00000001C00150A0: lea     rdx, [rsp+0B8h+arg_58]
 * 00000001C00150A8: mov     [rsp+0B8h+var_30], 4
 * 00000001C00150B4: mov     [rsp+0B8h+var_38], rdx
 * 00000001C00150BC: lea     rdx, [rsp+0B8h+arg_50]
 * 00000001C00150C4: mov     [rsp+0B8h+var_40], 4
 * 00000001C00150CD: mov     [rsp+0B8h+var_48], rdx
 * 00000001C00150D2: lea     rdx, [rsp+0B8h+arg_48]
 * 00000001C00150DA: mov     [rsp+0B8h+var_50], 4
 * 00000001C00150E3: mov     [rsp+0B8h+var_58], rdx
 * 00000001C00150E8: lea     rdx, [rsp+0B8h+arg_40]
 * 00000001C00150F0: mov     [rsp+0B8h+var_60], 4
 * 00000001C00150F9: mov     [rsp+0B8h+var_68], rdx
 * 00000001C00150FE: lea     rdx, [rsp+0B8h+arg_38]
 * 00000001C0015106: mov     [rsp+0B8h+var_70], 4
 * 00000001C001510F: mov     [rsp+0B8h+var_78], rdx
 * 00000001C0015114: lea     rdx, [rsp+0B8h+arg_30]
 * 00000001C001511C: mov     [rsp+0B8h+var_80], 4
 * 00000001C0015125: mov     [rsp+0B8h+var_88], rdx
 * 00000001C001512A: lea     rdx, [rsp+0B8h+arg_28]
 * 00000001C0015132: mov     [rsp+0B8h+var_90], 8
 * 00000001C001513B: mov     [rsp+0B8h+var_98], rdx
 * 00000001C0015140: mov     edx, 2Bh ; '+'
 * 00000001C0015145: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001514B: nop
 * 00000001C001514C: jmp     loc_1C0008E00
 */
