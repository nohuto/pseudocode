/*
 * XREFs of WPP_RECORDER_SF_i @ 0x1C00078B8
 * Callers:
 *     StartParentFdo @ 0x1C0025040 (StartParentFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FFC0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_i @ 0x1C00078B8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00078B8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00078B8: mov     [rsp+arg_0], rbx
 * 00000001C00078BD: mov     [rsp+arg_8], rbp
 * 00000001C00078C2: mov     [rsp+arg_10], rsi
 * 00000001C00078C7: push    rdi
 * 00000001C00078C8: sub     rsp, 40h
 * 00000001C00078CC: mov     esi, r8d
 * 00000001C00078CF: mov     rbp, rcx
 * 00000001C00078D2: mov     ebx, r8d
 * 00000001C00078D5: shr     rbx, 10h
 * 00000001C00078D9: movzx   edi, r9w
 * 00000001C00078DD: lea     r11d, [rsi-1]
 * 00000001C00078E1: mov     edx, r11d
 * 00000001C00078E4: and     r11d, 1Fh
 * 00000001C00078E8: shr     rdx, 5
 * 00000001C00078EC: lea     rax, [rbx+rbx*4]
 * 00000001C00078F0: and     edx, 7FFh
 * 00000001C00078F6: lea     r10, [rdx+rax*4]
 * 00000001C00078FA: mov     edx, r11d
 * 00000001C00078FD: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0007904: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0007909: bt      eax, edx
 * 00000001C000790C: jb      loc_1C0010974
 * 00000001C0007912: and     [rsp+48h+var_10], 0
 * 00000001C0007918: lea     rax, [rsp+48h+arg_28]
 * 00000001C000791D: mov     [rsp+48h+var_18], 8
 * 00000001C0007926: lea     r9, WPP_659be2b066443c1c67c71c4965bc128f_Traceguids
 * 00000001C000792D: mov     [rsp+48h+var_20], rax
 * 00000001C0007932: mov     r8d, esi
 * 00000001C0007935: mov     edx, 2
 * 00000001C000793A: mov     word ptr [rsp+48h+var_28], di
 * 00000001C000793F: mov     rcx, rbp
 * 00000001C0007942: call    cs:__imp_WppAutoLogTrace
 * 00000001C0007949: nop     dword ptr [rax+rax+00h]
 * 00000001C000794E: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0007953: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0007958: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000795D: add     rsp, 40h
 * 00000001C0007961: pop     rdi
 * 00000001C0007962: retn
 * 00000001C0010974: lea     rcx, [rbx+rbx*4]
 * 00000001C0010978: add     rcx, rcx
 * 00000001C001097B: cmp     byte ptr [r11+rcx*8+29h], 2
 * 00000001C0010981: jb      loc_1C0007912
 * 00000001C0010987: and     [rsp+48h+var_18], 0
 * 00000001C001098D: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0010992: mov     rax, qword ptr cs:WPP_MAIN_CB.ActiveThreadCount
 * 00000001C0010999: lea     r8, WPP_659be2b066443c1c67c71c4965bc128f_Traceguids
 * 00000001C00109A0: mov     rcx, [r11+rcx*8+18h]
 * 00000001C00109A5: mov     r9d, edi
 * 00000001C00109A8: mov     [rsp+48h+var_20], 8
 * 00000001C00109B1: mov     [rsp+48h+var_28], rdx
 * 00000001C00109B6: mov     edx, 2Bh ; '+'
 * 00000001C00109BB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00109C1: nop
 * 00000001C00109C2: jmp     loc_1C0007912
 */
