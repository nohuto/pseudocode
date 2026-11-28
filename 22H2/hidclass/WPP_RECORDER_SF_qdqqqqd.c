/*
 * XREFs of WPP_RECORDER_SF_qdqqqqd @ 0x1C00104E4
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00068F0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqqqd @ 0x1C00104E4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00104E4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00104E4: mov     r11, rsp
 * 00000001C00104E7: mov     [r11+8], rbx
 * 00000001C00104EB: mov     [r11+10h], rsi
 * 00000001C00104EF: mov     [r11+18h], rdi
 * 00000001C00104F3: mov     [r11+20h], r14
 * 00000001C00104F7: push    rbp
 * 00000001C00104F8: lea     rbp, [r11-1Fh]
 * 00000001C00104FC: sub     rsp, 0A0h
 * 00000001C0010503: mov     esi, 4
 * 00000001C0010508: mov     rbx, rcx
 * 00000001C001050B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0010512: lea     edi, [rsi+4]
 * 00000001C0010515: mov     eax, [rcx+2Ch]
 * 00000001C0010518: lea     r14d, [rsi+31h]
 * 00000001C001051C: test    dil, al
 * 00000001C001051F: jz      short loc_1C00105A0
 * 00000001C0010521: cmp     byte ptr [rcx+29h], 2
 * 00000001C0010525: jb      short loc_1C00105A0
 * 00000001C0010527: and     qword ptr [r11-18h], 0
 * 00000001C001052C: lea     rdx, [rbp+17h+arg_58]
 * 00000001C0010530: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0010537: lea     r8, WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids
 * 00000001C001053E: mov     rcx, [rcx+18h]
 * 00000001C0010542: mov     [r11-20h], rsi
 * 00000001C0010546: mov     [r11-28h], rdx
 * 00000001C001054A: lea     rdx, [rbp+17h+arg_50]
 * 00000001C001054E: mov     [r11-30h], rdi
 * 00000001C0010552: mov     [r11-38h], rdx
 * 00000001C0010556: lea     rdx, [rbp+17h+arg_48]
 * 00000001C001055A: mov     [r11-40h], rdi
 * 00000001C001055E: mov     [r11-48h], rdx
 * 00000001C0010562: lea     rdx, [rbp+17h+arg_40]
 * 00000001C0010566: mov     [r11-50h], rdi
 * 00000001C001056A: mov     [r11-58h], rdx
 * 00000001C001056E: lea     rdx, [rbp+17h+arg_38]
 * 00000001C0010572: mov     [r11-60h], rdi
 * 00000001C0010576: mov     [r11-68h], rdx
 * 00000001C001057A: lea     rdx, [rbp+17h+arg_30]
 * 00000001C001057E: mov     [r11-70h], rsi
 * 00000001C0010582: mov     [r11-78h], rdx
 * 00000001C0010586: lea     rdx, [rbp+17h+arg_28]
 * 00000001C001058A: mov     [r11-80h], rdi
 * 00000001C001058E: mov     [rsp+0A0h+var_80], rdx
 * 00000001C0010593: lea     edx, [rsi+27h]
 * 00000001C0010596: movzx   r9d, r14w
 * 00000001C001059A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00105A0: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C00105A9: lea     rax, [rbp+17h+arg_58]
 * 00000001C00105AD: mov     [rsp+0A0h+var_10], rsi
 * 00000001C00105B5: lea     r9, WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids
 * 00000001C00105BC: mov     [rsp+0A0h+var_18], rax
 * 00000001C00105C4: mov     r8d, esi
 * 00000001C00105C7: mov     [rsp+0A0h+var_20], rdi
 * 00000001C00105CF: lea     rax, [rbp+17h+arg_50]
 * 00000001C00105D3: mov     [rsp+0A0h+var_28], rax
 * 00000001C00105D8: mov     edx, 2
 * 00000001C00105DD: mov     [rsp+0A0h+var_30], rdi
 * 00000001C00105E2: lea     rax, [rbp+17h+arg_48]
 * 00000001C00105E6: mov     [rsp+0A0h+var_38], rax
 * 00000001C00105EB: mov     rcx, rbx
 * 00000001C00105EE: mov     [rsp+0A0h+var_40], rdi
 * 00000001C00105F3: lea     rax, [rbp+17h+arg_40]
 * 00000001C00105F7: mov     [rsp+0A0h+var_48], rax
 * 00000001C00105FC: lea     rax, [rbp+17h+arg_38]
 * 00000001C0010600: mov     [rsp+0A0h+var_50], rdi
 * 00000001C0010605: mov     [rsp+0A0h+var_58], rax
 * 00000001C001060A: lea     rax, [rbp+17h+arg_30]
 * 00000001C001060E: mov     [rsp+0A0h+var_60], rsi
 * 00000001C0010613: mov     [rsp+0A0h+var_68], rax
 * 00000001C0010618: lea     rax, [rbp+17h+arg_28]
 * 00000001C001061C: mov     [rsp+0A0h+var_70], rdi
 * 00000001C0010621: mov     [rsp+0A0h+var_78], rax
 * 00000001C0010626: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C001062C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0010633: nop     dword ptr [rax+rax+00h]
 * 00000001C0010638: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C0010640: mov     rbx, [r11+10h]
 * 00000001C0010644: mov     rsi, [r11+18h]
 * 00000001C0010648: mov     rdi, [r11+20h]
 * 00000001C001064C: mov     r14, [r11+28h]
 * 00000001C0010650: mov     rsp, r11
 * 00000001C0010653: pop     rbp
 * 00000001C0010654: retn
 */
