/*
 * XREFs of WPP_RECORDER_SF_qdqc @ 0x1C001837C
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00068F0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqc @ 0x1C001837C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001837C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001837C: mov     r11, rsp
 * 00000001C001837F: mov     [r11+8], rbx
 * 00000001C0018383: mov     [r11+10h], rsi
 * 00000001C0018387: mov     [r11+18h], rdi
 * 00000001C001838B: push    r14
 * 00000001C001838D: sub     rsp, 70h
 * 00000001C0018391: mov     edi, 4
 * 00000001C0018396: mov     rbx, rcx
 * 00000001C0018399: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00183A0: lea     esi, [rdi+4]
 * 00000001C00183A3: mov     eax, [rcx+2Ch]
 * 00000001C00183A6: lea     r14d, [rdi+2Ch]
 * 00000001C00183AA: test    sil, al
 * 00000001C00183AD: jz      short loc_1C001840D
 * 00000001C00183AF: cmp     [rcx+29h], dil
 * 00000001C00183B3: jb      short loc_1C001840D
 * 00000001C00183B5: and     qword ptr [r11-18h], 0
 * 00000001C00183BA: lea     rdx, [r11+48h]
 * 00000001C00183BE: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C00183C5: lea     r8, WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids
 * 00000001C00183CC: mov     rcx, [rcx+18h]
 * 00000001C00183D0: mov     qword ptr [r11-20h], 1
 * 00000001C00183D8: mov     [r11-28h], rdx
 * 00000001C00183DC: lea     rdx, [r11+40h]
 * 00000001C00183E0: mov     [r11-30h], rsi
 * 00000001C00183E4: mov     [r11-38h], rdx
 * 00000001C00183E8: lea     rdx, [r11+38h]
 * 00000001C00183EC: mov     [r11-40h], rdi
 * 00000001C00183F0: mov     [r11-48h], rdx
 * 00000001C00183F4: lea     rdx, [r11+30h]
 * 00000001C00183F8: mov     [r11-50h], rsi
 * 00000001C00183FC: mov     [r11-58h], rdx
 * 00000001C0018400: lea     edx, [rdi+27h]
 * 00000001C0018403: movzx   r9d, r14w
 * 00000001C0018407: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001840D: and     [rsp+78h+var_10], 0
 * 00000001C0018413: lea     rax, [rsp+78h+arg_40]
 * 00000001C001841B: mov     [rsp+78h+var_18], 1
 * 00000001C0018424: lea     r9, WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids
 * 00000001C001842B: mov     [rsp+78h+var_20], rax
 * 00000001C0018430: mov     r8d, edi
 * 00000001C0018433: mov     [rsp+78h+var_28], rsi
 * 00000001C0018438: lea     rax, [rsp+78h+arg_38]
 * 00000001C0018440: mov     [rsp+78h+var_30], rax
 * 00000001C0018445: mov     edx, edi
 * 00000001C0018447: mov     [rsp+78h+var_38], rdi
 * 00000001C001844C: lea     rax, [rsp+78h+arg_30]
 * 00000001C0018454: mov     [rsp+78h+var_40], rax
 * 00000001C0018459: mov     rcx, rbx
 * 00000001C001845C: lea     rax, [rsp+78h+arg_28]
 * 00000001C0018464: mov     [rsp+78h+var_48], rsi
 * 00000001C0018469: mov     [rsp+78h+var_50], rax
 * 00000001C001846E: mov     [rsp+78h+var_58], r14w
 * 00000001C0018474: call    cs:__imp_WppAutoLogTrace
 * 00000001C001847B: nop     dword ptr [rax+rax+00h]
 * 00000001C0018480: lea     r11, [rsp+78h+var_8]
 * 00000001C0018485: mov     rbx, [r11+10h]
 * 00000001C0018489: mov     rsi, [r11+18h]
 * 00000001C001848D: mov     rdi, [r11+20h]
 * 00000001C0018491: mov     rsp, r11
 * 00000001C0018494: pop     r14
 * 00000001C0018496: retn
 */
