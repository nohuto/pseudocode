/*
 * XREFs of WPP_RECORDER_SF_qdqqLd @ 0x1C00184A0
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0002990 (HidpIrpMajorCreate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqLd @ 0x1C00184A0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00184A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00184A0: mov     r11, rsp
 * 00000001C00184A3: mov     [r11+8], rbx
 * 00000001C00184A7: mov     [r11+10h], rsi
 * 00000001C00184AB: mov     [r11+18h], rdi
 * 00000001C00184AF: mov     [r11+20h], r14
 * 00000001C00184B3: push    rbp
 * 00000001C00184B4: lea     rbp, [r11-27h]
 * 00000001C00184B8: sub     rsp, 0A0h
 * 00000001C00184BF: mov     esi, 4
 * 00000001C00184C4: mov     [rbp+1Fh+var_10], 0C000009Dh
 * 00000001C00184CB: mov     rbx, rcx
 * 00000001C00184CE: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00184D5: lea     edi, [rsi+4]
 * 00000001C00184D8: mov     eax, [rcx+2Ch]
 * 00000001C00184DB: lea     r14d, [rsi+1Dh]
 * 00000001C00184DF: test    dil, al
 * 00000001C00184E2: jz      short loc_1C0018557
 * 00000001C00184E4: cmp     byte ptr [rcx+29h], 2
 * 00000001C00184E8: jb      short loc_1C0018557
 * 00000001C00184EA: and     qword ptr [r11-28h], 0
 * 00000001C00184EF: lea     rdx, [rbp+1Fh+var_10]
 * 00000001C00184F3: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C00184FA: lea     r8, WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids
 * 00000001C0018501: mov     rcx, [rcx+18h]
 * 00000001C0018505: mov     [r11-30h], rsi
 * 00000001C0018509: mov     [r11-38h], rdx
 * 00000001C001850D: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0018511: mov     [r11-40h], rsi
 * 00000001C0018515: mov     [r11-48h], rdx
 * 00000001C0018519: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C001851D: mov     [r11-50h], rdi
 * 00000001C0018521: mov     [r11-58h], rdx
 * 00000001C0018525: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0018529: mov     [r11-60h], rdi
 * 00000001C001852D: mov     [r11-68h], rdx
 * 00000001C0018531: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0018535: mov     [r11-70h], rsi
 * 00000001C0018539: mov     [r11-78h], rdx
 * 00000001C001853D: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0018541: mov     [r11-80h], rdi
 * 00000001C0018545: mov     [rsp+0A0h+var_80], rdx
 * 00000001C001854A: lea     edx, [rsi+27h]
 * 00000001C001854D: movzx   r9d, r14w
 * 00000001C0018551: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018557: and     [rsp+0A0h+var_18], 0
 * 00000001C0018560: lea     rax, [rbp+1Fh+var_10]
 * 00000001C0018564: mov     [rsp+0A0h+var_20], rsi
 * 00000001C001856C: lea     r9, WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids
 * 00000001C0018573: mov     [rsp+0A0h+var_28], rax
 * 00000001C0018578: mov     r8d, esi
 * 00000001C001857B: mov     [rsp+0A0h+var_30], rsi
 * 00000001C0018580: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0018584: mov     [rsp+0A0h+var_38], rax
 * 00000001C0018589: mov     edx, 2
 * 00000001C001858E: mov     [rsp+0A0h+var_40], rdi
 * 00000001C0018593: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0018597: mov     [rsp+0A0h+var_48], rax
 * 00000001C001859C: mov     rcx, rbx
 * 00000001C001859F: mov     [rsp+0A0h+var_50], rdi
 * 00000001C00185A4: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C00185A8: mov     [rsp+0A0h+var_58], rax
 * 00000001C00185AD: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C00185B1: mov     [rsp+0A0h+var_60], rsi
 * 00000001C00185B6: mov     [rsp+0A0h+var_68], rax
 * 00000001C00185BB: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C00185BF: mov     [rsp+0A0h+var_70], rdi
 * 00000001C00185C4: mov     [rsp+0A0h+var_78], rax
 * 00000001C00185C9: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C00185CF: call    cs:__imp_WppAutoLogTrace
 * 00000001C00185D6: nop     dword ptr [rax+rax+00h]
 * 00000001C00185DB: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C00185E3: mov     rbx, [r11+10h]
 * 00000001C00185E7: mov     rsi, [r11+18h]
 * 00000001C00185EB: mov     rdi, [r11+20h]
 * 00000001C00185EF: mov     r14, [r11+28h]
 * 00000001C00185F3: mov     rsp, r11
 * 00000001C00185F6: pop     rbp
 * 00000001C00185F7: retn
 */
