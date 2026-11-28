/*
 * XREFs of WPP_RECORDER_SF_qdqqqq @ 0x1C0018C30
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0002990 (HidpIrpMajorCreate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqqq @ 0x1C0018C30
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018C30
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018C30: mov     r11, rsp
 * 00000001C0018C33: mov     [r11+8], rbx
 * 00000001C0018C37: mov     [r11+10h], rsi
 * 00000001C0018C3B: mov     [r11+18h], rdi
 * 00000001C0018C3F: push    rbp
 * 00000001C0018C40: lea     rbp, [r11-27h]
 * 00000001C0018C44: sub     rsp, 90h
 * 00000001C0018C4B: mov     rdi, rcx
 * 00000001C0018C4E: movzx   ebx, r9w
 * 00000001C0018C52: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018C59: mov     esi, 8
 * 00000001C0018C5E: mov     eax, [rcx+2Ch]
 * 00000001C0018C61: test    sil, al
 * 00000001C0018C64: jz      short loc_1C0018CDB
 * 00000001C0018C66: cmp     byte ptr [rcx+29h], 3
 * 00000001C0018C6A: jb      short loc_1C0018CDB
 * 00000001C0018C6C: and     qword ptr [r11-18h], 0
 * 00000001C0018C71: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0018C75: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0018C7C: lea     r8, WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids
 * 00000001C0018C83: mov     rcx, [rcx+18h]
 * 00000001C0018C87: mov     r9d, ebx
 * 00000001C0018C8A: mov     [r11-20h], rsi
 * 00000001C0018C8E: mov     [r11-28h], rdx
 * 00000001C0018C92: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0018C96: mov     [r11-30h], rsi
 * 00000001C0018C9A: mov     [r11-38h], rdx
 * 00000001C0018C9E: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0018CA2: mov     [r11-40h], rsi
 * 00000001C0018CA6: mov     [r11-48h], rdx
 * 00000001C0018CAA: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0018CAE: mov     [r11-50h], rsi
 * 00000001C0018CB2: mov     [r11-58h], rdx
 * 00000001C0018CB6: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0018CBA: mov     qword ptr [r11-60h], 4
 * 00000001C0018CC2: mov     [r11-68h], rdx
 * 00000001C0018CC6: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0018CCA: mov     [r11-70h], rsi
 * 00000001C0018CCE: mov     [r11-78h], rdx
 * 00000001C0018CD2: lea     edx, [rsi+23h]
 * 00000001C0018CD5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018CDB: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0018CE4: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0018CE8: mov     [rsp+90h+var_10], rsi
 * 00000001C0018CF0: lea     r9, WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids
 * 00000001C0018CF7: mov     [rsp+90h+var_18], rax
 * 00000001C0018CFC: mov     edx, 3
 * 00000001C0018D01: mov     [rsp+90h+var_20], rsi
 * 00000001C0018D06: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0018D0A: mov     [rsp+90h+var_28], rax
 * 00000001C0018D0F: mov     rcx, rdi
 * 00000001C0018D12: mov     [rsp+90h+var_30], rsi
 * 00000001C0018D17: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0018D1B: mov     [rsp+90h+var_38], rax
 * 00000001C0018D20: lea     r8d, [rdx+1]
 * 00000001C0018D24: mov     [rsp+90h+var_40], rsi
 * 00000001C0018D29: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0018D2D: mov     [rsp+90h+var_48], rax
 * 00000001C0018D32: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0018D36: mov     [rsp+90h+var_50], 4
 * 00000001C0018D3F: mov     [rsp+90h+var_58], rax
 * 00000001C0018D44: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0018D48: mov     [rsp+90h+var_60], rsi
 * 00000001C0018D4D: mov     [rsp+90h+var_68], rax
 * 00000001C0018D52: mov     word ptr [rsp+90h+var_70], bx
 * 00000001C0018D57: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018D5E: nop     dword ptr [rax+rax+00h]
 * 00000001C0018D63: lea     r11, [rsp+90h+var_s0]
 * 00000001C0018D6B: mov     rbx, [r11+10h]
 * 00000001C0018D6F: mov     rsi, [r11+18h]
 * 00000001C0018D73: mov     rdi, [r11+20h]
 * 00000001C0018D77: mov     rsp, r11
 * 00000001C0018D7A: pop     rbp
 * 00000001C0018D7B: retn
 */
