/*
 * XREFs of WPP_RECORDER_SF_qdqqLd @ 0x1C0017FB0
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0002990 (HidpIrpMajorCreate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqLd @ 0x1C0017FB0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017FB0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017FB0: mov     r11, rsp
 * 00000001C0017FB3: mov     [r11+8], rbx
 * 00000001C0017FB7: mov     [r11+10h], rsi
 * 00000001C0017FBB: mov     [r11+18h], rdi
 * 00000001C0017FBF: mov     [r11+20h], r14
 * 00000001C0017FC3: push    rbp
 * 00000001C0017FC4: lea     rbp, [r11-27h]
 * 00000001C0017FC8: sub     rsp, 0A0h
 * 00000001C0017FCF: mov     esi, 4
 * 00000001C0017FD4: mov     [rbp+1Fh+var_10], 0C000009Dh
 * 00000001C0017FDB: mov     rbx, rcx
 * 00000001C0017FDE: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0017FE5: lea     edi, [rsi+4]
 * 00000001C0017FE8: mov     eax, [rcx+2Ch]
 * 00000001C0017FEB: lea     r14d, [rsi+1Dh]
 * 00000001C0017FEF: test    dil, al
 * 00000001C0017FF2: jz      short loc_1C0018067
 * 00000001C0017FF4: cmp     byte ptr [rcx+29h], 2
 * 00000001C0017FF8: jb      short loc_1C0018067
 * 00000001C0017FFA: and     qword ptr [r11-28h], 0
 * 00000001C0017FFF: lea     rdx, [rbp+1Fh+var_10]
 * 00000001C0018003: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001800A: lea     r8, WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids
 * 00000001C0018011: mov     rcx, [rcx+18h]
 * 00000001C0018015: mov     [r11-30h], rsi
 * 00000001C0018019: mov     [r11-38h], rdx
 * 00000001C001801D: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0018021: mov     [r11-40h], rsi
 * 00000001C0018025: mov     [r11-48h], rdx
 * 00000001C0018029: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C001802D: mov     [r11-50h], rdi
 * 00000001C0018031: mov     [r11-58h], rdx
 * 00000001C0018035: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0018039: mov     [r11-60h], rdi
 * 00000001C001803D: mov     [r11-68h], rdx
 * 00000001C0018041: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0018045: mov     [r11-70h], rsi
 * 00000001C0018049: mov     [r11-78h], rdx
 * 00000001C001804D: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0018051: mov     [r11-80h], rdi
 * 00000001C0018055: mov     [rsp+0A0h+var_80], rdx
 * 00000001C001805A: lea     edx, [rsi+27h]
 * 00000001C001805D: movzx   r9d, r14w
 * 00000001C0018061: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018067: and     [rsp+0A0h+var_18], 0
 * 00000001C0018070: lea     rax, [rbp+1Fh+var_10]
 * 00000001C0018074: mov     [rsp+0A0h+var_20], rsi
 * 00000001C001807C: lea     r9, WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids
 * 00000001C0018083: mov     [rsp+0A0h+var_28], rax
 * 00000001C0018088: mov     r8d, esi
 * 00000001C001808B: mov     [rsp+0A0h+var_30], rsi
 * 00000001C0018090: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0018094: mov     [rsp+0A0h+var_38], rax
 * 00000001C0018099: mov     edx, 2
 * 00000001C001809E: mov     [rsp+0A0h+var_40], rdi
 * 00000001C00180A3: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C00180A7: mov     [rsp+0A0h+var_48], rax
 * 00000001C00180AC: mov     rcx, rbx
 * 00000001C00180AF: mov     [rsp+0A0h+var_50], rdi
 * 00000001C00180B4: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C00180B8: mov     [rsp+0A0h+var_58], rax
 * 00000001C00180BD: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C00180C1: mov     [rsp+0A0h+var_60], rsi
 * 00000001C00180C6: mov     [rsp+0A0h+var_68], rax
 * 00000001C00180CB: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C00180CF: mov     [rsp+0A0h+var_70], rdi
 * 00000001C00180D4: mov     [rsp+0A0h+var_78], rax
 * 00000001C00180D9: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C00180DF: call    cs:__imp_WppAutoLogTrace
 * 00000001C00180E6: nop     dword ptr [rax+rax+00h]
 * 00000001C00180EB: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C00180F3: mov     rbx, [r11+10h]
 * 00000001C00180F7: mov     rsi, [r11+18h]
 * 00000001C00180FB: mov     rdi, [r11+20h]
 * 00000001C00180FF: mov     r14, [r11+28h]
 * 00000001C0018103: mov     rsp, r11
 * 00000001C0018106: pop     rbp
 * 00000001C0018107: retn
 */
