/*
 * XREFs of WPP_RECORDER_SF_qqc @ 0x1C00189B8
 * Callers:
 *     HidpMajorHandler @ 0x1C00024C0 (HidpMajorHandler.c)
 *     HidpIrpMajorDefault @ 0x1C00172BC (HidpIrpMajorDefault.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqc @ 0x1C00189B8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00189B8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00189B8: mov     r11, rsp
 * 00000001C00189BB: mov     [r11+8], rbx
 * 00000001C00189BF: mov     [r11+10h], rsi
 * 00000001C00189C3: push    rdi
 * 00000001C00189C4: sub     rsp, 60h
 * 00000001C00189C8: mov     rdi, rcx
 * 00000001C00189CB: movzx   ebx, r9w
 * 00000001C00189CF: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00189D6: mov     esi, 8
 * 00000001C00189DB: mov     eax, [rcx+2Ch]
 * 00000001C00189DE: test    sil, al
 * 00000001C00189E1: jz      short loc_1C0018A34
 * 00000001C00189E3: cmp     byte ptr [rcx+29h], 5
 * 00000001C00189E7: jb      short loc_1C0018A34
 * 00000001C00189E9: and     qword ptr [r11-18h], 0
 * 00000001C00189EE: lea     rdx, [r11+40h]
 * 00000001C00189F2: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C00189F9: lea     r8, WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids
 * 00000001C0018A00: mov     rcx, [rcx+18h]
 * 00000001C0018A04: mov     r9d, ebx
 * 00000001C0018A07: mov     qword ptr [r11-20h], 1
 * 00000001C0018A0F: mov     [r11-28h], rdx
 * 00000001C0018A13: lea     rdx, [r11+38h]
 * 00000001C0018A17: mov     [r11-30h], rsi
 * 00000001C0018A1B: mov     [r11-38h], rdx
 * 00000001C0018A1F: lea     rdx, [r11+30h]
 * 00000001C0018A23: mov     [r11-40h], rsi
 * 00000001C0018A27: mov     [r11-48h], rdx
 * 00000001C0018A2B: lea     edx, [rsi+23h]
 * 00000001C0018A2E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018A34: and     [rsp+68h+var_10], 0
 * 00000001C0018A3A: lea     rax, [rsp+68h+arg_38]
 * 00000001C0018A42: mov     [rsp+68h+var_18], 1
 * 00000001C0018A4B: lea     r9, WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids
 * 00000001C0018A52: mov     [rsp+68h+var_20], rax
 * 00000001C0018A57: mov     edx, 5
 * 00000001C0018A5C: mov     [rsp+68h+var_28], rsi
 * 00000001C0018A61: lea     rax, [rsp+68h+arg_30]
 * 00000001C0018A69: mov     [rsp+68h+var_30], rax
 * 00000001C0018A6E: mov     rcx, rdi
 * 00000001C0018A71: lea     rax, [rsp+68h+arg_28]
 * 00000001C0018A79: mov     [rsp+68h+var_38], rsi
 * 00000001C0018A7E: mov     [rsp+68h+var_40], rax
 * 00000001C0018A83: lea     r8d, [rdx-1]
 * 00000001C0018A87: mov     [rsp+68h+var_48], bx
 * 00000001C0018A8C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018A93: nop     dword ptr [rax+rax+00h]
 * 00000001C0018A98: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0018A9D: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0018AA2: add     rsp, 60h
 * 00000001C0018AA6: pop     rdi
 * 00000001C0018AA7: retn
 */
