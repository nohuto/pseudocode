/*
 * XREFs of WPP_RECORDER_SF_qLd @ 0x1C00190D8
 * Callers:
 *     HidpStartAllPingPongs @ 0x1C00096C0 (HidpStartAllPingPongs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLd @ 0x1C00190D8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00190D8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00190D8: mov     r11, rsp
 * 00000001C00190DB: mov     [r11+8], rbx
 * 00000001C00190DF: mov     [r11+10h], rbp
 * 00000001C00190E3: push    rdi
 * 00000001C00190E4: sub     rsp, 70h
 * 00000001C00190E8: mov     rbx, rcx
 * 00000001C00190EB: mov     [rsp+78h+var_18], 0C0000184h
 * 00000001C00190F3: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00190FA: mov     ebp, 22h ; '"'
 * 00000001C00190FF: mov     eax, [rcx+2Ch]
 * 00000001C0019102: lea     edi, [rbp-1Eh]
 * 00000001C0019105: test    al, 10h
 * 00000001C0019107: jz      short loc_1C001915B
 * 00000001C0019109: cmp     byte ptr [rcx+29h], 3
 * 00000001C001910D: jb      short loc_1C001915B
 * 00000001C001910F: and     qword ptr [r11-28h], 0
 * 00000001C0019114: lea     rdx, [r11-18h]
 * 00000001C0019118: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001911F: lea     r8, WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids
 * 00000001C0019126: mov     rcx, [rcx+18h]
 * 00000001C001912A: mov     [r11-30h], rdi
 * 00000001C001912E: mov     [r11-38h], rdx
 * 00000001C0019132: lea     rdx, [r11+38h]
 * 00000001C0019136: mov     [r11-40h], rdi
 * 00000001C001913A: mov     [r11-48h], rdx
 * 00000001C001913E: lea     rdx, [r11+30h]
 * 00000001C0019142: mov     qword ptr [r11-50h], 8
 * 00000001C001914A: mov     [r11-58h], rdx
 * 00000001C001914E: lea     edx, [rbp+9]
 * 00000001C0019151: movzx   r9d, bp
 * 00000001C0019155: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001915B: and     [rsp+78h+var_20], 0
 * 00000001C0019161: lea     rax, [rsp+78h+var_18]
 * 00000001C0019166: mov     [rsp+78h+var_28], rdi
 * 00000001C001916B: lea     r9, WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids
 * 00000001C0019172: mov     [rsp+78h+var_30], rax
 * 00000001C0019177: mov     edx, 3
 * 00000001C001917C: mov     [rsp+78h+var_38], rdi
 * 00000001C0019181: lea     rax, [rsp+78h+arg_30]
 * 00000001C0019189: mov     [rsp+78h+var_40], rax
 * 00000001C001918E: mov     rcx, rbx
 * 00000001C0019191: lea     rax, [rsp+78h+arg_28]
 * 00000001C0019199: mov     [rsp+78h+var_48], 8
 * 00000001C00191A2: mov     [rsp+78h+var_50], rax
 * 00000001C00191A7: lea     r8d, [rdx+2]
 * 00000001C00191AB: mov     [rsp+78h+var_58], bp
 * 00000001C00191B0: call    cs:__imp_WppAutoLogTrace
 * 00000001C00191B7: nop     dword ptr [rax+rax+00h]
 * 00000001C00191BC: lea     r11, [rsp+78h+var_8]
 * 00000001C00191C1: mov     rbx, [r11+10h]
 * 00000001C00191C5: mov     rbp, [r11+18h]
 * 00000001C00191C9: mov     rsp, r11
 * 00000001C00191CC: pop     rdi
 * 00000001C00191CD: retn
 */
