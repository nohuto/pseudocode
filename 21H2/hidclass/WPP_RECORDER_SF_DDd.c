/*
 * XREFs of WPP_RECORDER_SF_DDd @ 0x1C0016BC8
 * Callers:
 *     HidRegisterMinidriver @ 0x1C0036C10 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DDd @ 0x1C0016BC8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0016BC8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0016BC8: mov     r11, rsp
 * 00000001C0016BCB: mov     [r11+8], rbx
 * 00000001C0016BCF: mov     [r11+10h], rbp
 * 00000001C0016BD3: push    rdi
 * 00000001C0016BD4: sub     rsp, 70h
 * 00000001C0016BD8: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0016BDF: mov     ebp, 0Ah
 * 00000001C0016BE4: mov     rbx, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
 * 00000001C0016BEB: mov     [rsp+78h+var_18], 0C0000059h
 * 00000001C0016BF3: mov     [rsp+78h+var_10], 1
 * 00000001C0016BFB: mov     eax, [rcx+2Ch]
 * 00000001C0016BFE: lea     edi, [rbp-6]
 * 00000001C0016C01: test    al, 1
 * 00000001C0016C03: jz      short loc_1C0016C53
 * 00000001C0016C05: cmp     byte ptr [rcx+29h], 2
 * 00000001C0016C09: jb      short loc_1C0016C53
 * 00000001C0016C0B: and     qword ptr [r11-28h], 0
 * 00000001C0016C10: lea     rdx, [r11-18h]
 * 00000001C0016C14: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0016C1B: lea     r8, WPP_190410c961d23cd0121fdca1e32f1e59_Traceguids
 * 00000001C0016C22: mov     rcx, [rcx+18h]
 * 00000001C0016C26: mov     [r11-30h], rdi
 * 00000001C0016C2A: mov     [r11-38h], rdx
 * 00000001C0016C2E: lea     rdx, [r11+38h]
 * 00000001C0016C32: mov     [r11-40h], rdi
 * 00000001C0016C36: mov     [r11-48h], rdx
 * 00000001C0016C3A: lea     rdx, [r11-10h]
 * 00000001C0016C3E: mov     [r11-50h], rdi
 * 00000001C0016C42: mov     [r11-58h], rdx
 * 00000001C0016C46: lea     edx, [rbp+21h]
 * 00000001C0016C49: movzx   r9d, bp
 * 00000001C0016C4D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016C53: and     [rsp+78h+var_20], 0
 * 00000001C0016C59: lea     rax, [rsp+78h+var_18]
 * 00000001C0016C5E: mov     [rsp+78h+var_28], rdi
 * 00000001C0016C63: lea     r9, WPP_190410c961d23cd0121fdca1e32f1e59_Traceguids
 * 00000001C0016C6A: mov     [rsp+78h+var_30], rax
 * 00000001C0016C6F: mov     edx, 2
 * 00000001C0016C74: mov     [rsp+78h+var_38], rdi
 * 00000001C0016C79: lea     rax, [rsp+78h+arg_30]
 * 00000001C0016C81: mov     [rsp+78h+var_40], rax
 * 00000001C0016C86: mov     rcx, rbx
 * 00000001C0016C89: lea     rax, [rsp+78h+var_10]
 * 00000001C0016C8E: mov     [rsp+78h+var_48], rdi
 * 00000001C0016C93: mov     [rsp+78h+var_50], rax
 * 00000001C0016C98: lea     r8d, [rdx-1]
 * 00000001C0016C9C: mov     [rsp+78h+var_58], bp
 * 00000001C0016CA1: call    cs:__imp_WppAutoLogTrace
 * 00000001C0016CA8: nop     dword ptr [rax+rax+00h]
 * 00000001C0016CAD: lea     r11, [rsp+78h+var_8]
 * 00000001C0016CB2: mov     rbx, [r11+10h]
 * 00000001C0016CB6: mov     rbp, [r11+18h]
 * 00000001C0016CBA: mov     rsp, r11
 * 00000001C0016CBD: pop     rdi
 * 00000001C0016CBE: retn
 */
