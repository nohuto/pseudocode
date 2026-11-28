/*
 * XREFs of WPP_RECORDER_SF_qDlll @ 0x1C0009AB0
 * Callers:
 *     HidpWppDumpFdoPowerTracker @ 0x1C0003B4C (HidpWppDumpFdoPowerTracker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDlll @ 0x1C0009AB0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0009AB0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0009AB0: mov     [rsp+arg_0], rbx
 * 00000001C0009AB5: push    rsi
 * 00000001C0009AB6: sub     rsp, 80h
 * 00000001C0009ABD: mov     rbx, rcx
 * 00000001C0009AC0: mov     esi, 59h ; 'Y'
 * 00000001C0009AC5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0009ACC: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0009AD3: jnz     loc_1C001532A
 * 00000001C0009AD9: mov     [rsp+88h+var_10], 0
 * 00000001C0009AE2: lea     rax, [rsp+88h+arg_48]
 * 00000001C0009AEA: mov     [rsp+88h+var_18], 4
 * 00000001C0009AF3: lea     r9, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C0009AFA: mov     [rsp+88h+var_20], rax
 * 00000001C0009AFF: mov     edx, 4
 * 00000001C0009B04: mov     [rsp+88h+var_28], 4
 * 00000001C0009B0D: lea     rax, [rsp+88h+arg_40]
 * 00000001C0009B15: mov     [rsp+88h+var_30], rax
 * 00000001C0009B1A: mov     rcx, rbx
 * 00000001C0009B1D: mov     [rsp+88h+var_38], 4
 * 00000001C0009B26: lea     rax, [rsp+88h+arg_38]
 * 00000001C0009B2E: mov     [rsp+88h+var_40], rax
 * 00000001C0009B33: lea     r8d, [rdx+5]
 * 00000001C0009B37: mov     [rsp+88h+var_48], 4
 * 00000001C0009B40: lea     rax, [rsp+88h+arg_30]
 * 00000001C0009B48: mov     [rsp+88h+var_50], rax
 * 00000001C0009B4D: lea     rax, [rsp+88h+arg_28]
 * 00000001C0009B55: mov     [rsp+88h+var_58], 8
 * 00000001C0009B5E: mov     [rsp+88h+var_60], rax
 * 00000001C0009B63: mov     word ptr [rsp+88h+var_68], si
 * 00000001C0009B68: call    cs:__imp_WppAutoLogTrace
 * 00000001C0009B6F: nop     dword ptr [rax+rax+00h]
 * 00000001C0009B74: mov     rbx, [rsp+88h+arg_0]
 * 00000001C0009B7C: add     rsp, 80h
 * 00000001C0009B83: pop     rsi
 * 00000001C0009B84: retn
 * 00000001C001532A: cmp     byte ptr [rcx+29h], 4
 * 00000001C001532E: jb      loc_1C0009AD9
 * 00000001C0015334: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001533B: lea     rdx, [rsp+88h+arg_48]
 * 00000001C0015343: mov     rcx, [rcx+18h]
 * 00000001C0015347: lea     r8, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001534E: mov     [rsp+88h+var_18], 0
 * 00000001C0015357: mov     [rsp+88h+var_20], 4
 * 00000001C0015360: mov     [rsp+88h+var_28], rdx
 * 00000001C0015365: lea     rdx, [rsp+88h+arg_40]
 * 00000001C001536D: mov     [rsp+88h+var_30], 4
 * 00000001C0015376: mov     [rsp+88h+var_38], rdx
 * 00000001C001537B: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0015383: mov     [rsp+88h+var_40], 4
 * 00000001C001538C: mov     [rsp+88h+var_48], rdx
 * 00000001C0015391: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0015399: mov     [rsp+88h+var_50], 4
 * 00000001C00153A2: mov     [rsp+88h+var_58], rdx
 * 00000001C00153A7: lea     rdx, [rsp+88h+arg_28]
 * 00000001C00153AF: mov     [rsp+88h+var_60], 8
 * 00000001C00153B8: mov     [rsp+88h+var_68], rdx
 * 00000001C00153BD: mov     edx, 2Bh ; '+'
 * 00000001C00153C2: movzx   r9d, si
 * 00000001C00153C6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00153CC: nop
 * 00000001C00153CD: jmp     loc_1C0009AD9
 */
