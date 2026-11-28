/*
 * XREFs of WPP_RECORDER_SF_qdD @ 0x1C001B6F0
 * Callers:
 *     LogParserError @ 0x1C0038734 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdD @ 0x1C001B6F0
 * Reason: Hex-Rays returned no pseudocode for 0x1C001B6F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001B6F0: mov     r11, rsp
 * 00000001C001B6F3: mov     [r11+8], rbx
 * 00000001C001B6F7: mov     [r11+10h], rsi
 * 00000001C001B6FB: push    rdi
 * 00000001C001B6FC: sub     rsp, 60h
 * 00000001C001B700: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001B707: mov     esi, 4
 * 00000001C001B70C: mov     rdi, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
 * 00000001C001B713: movzx   ebx, r9w
 * 00000001C001B717: mov     eax, [rcx+2Ch]
 * 00000001C001B71A: test    sil, al
 * 00000001C001B71D: jz      short loc_1C001B770
 * 00000001C001B71F: cmp     byte ptr [rcx+29h], 2
 * 00000001C001B723: jb      short loc_1C001B770
 * 00000001C001B725: and     qword ptr [r11-18h], 0
 * 00000001C001B72A: lea     rdx, [r11+40h]
 * 00000001C001B72E: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001B735: lea     r8, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001B73C: mov     rcx, [rcx+18h]
 * 00000001C001B740: mov     r9d, ebx
 * 00000001C001B743: mov     [r11-20h], rsi
 * 00000001C001B747: mov     [r11-28h], rdx
 * 00000001C001B74B: lea     rdx, [r11+38h]
 * 00000001C001B74F: mov     [r11-30h], rsi
 * 00000001C001B753: mov     [r11-38h], rdx
 * 00000001C001B757: lea     rdx, [r11+30h]
 * 00000001C001B75B: mov     qword ptr [r11-40h], 8
 * 00000001C001B763: mov     [r11-48h], rdx
 * 00000001C001B767: lea     edx, [rsi+27h]
 * 00000001C001B76A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001B770: and     [rsp+68h+var_10], 0
 * 00000001C001B776: lea     rax, [rsp+68h+arg_38]
 * 00000001C001B77E: mov     [rsp+68h+var_18], rsi
 * 00000001C001B783: lea     r9, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001B78A: mov     [rsp+68h+var_20], rax
 * 00000001C001B78F: mov     edx, 2
 * 00000001C001B794: mov     [rsp+68h+var_28], rsi
 * 00000001C001B799: lea     rax, [rsp+68h+arg_30]
 * 00000001C001B7A1: mov     [rsp+68h+var_30], rax
 * 00000001C001B7A6: mov     rcx, rdi
 * 00000001C001B7A9: lea     rax, [rsp+68h+arg_28]
 * 00000001C001B7B1: mov     [rsp+68h+var_38], 8
 * 00000001C001B7BA: mov     [rsp+68h+var_40], rax
 * 00000001C001B7BF: lea     r8d, [rdx+1]
 * 00000001C001B7C3: mov     [rsp+68h+var_48], bx
 * 00000001C001B7C8: call    cs:__imp_WppAutoLogTrace
 * 00000001C001B7CF: nop     dword ptr [rax+rax+00h]
 * 00000001C001B7D4: mov     rbx, [rsp+68h+arg_0]
 * 00000001C001B7D9: mov     rsi, [rsp+68h+arg_8]
 * 00000001C001B7DE: add     rsp, 60h
 * 00000001C001B7E2: pop     rdi
 * 00000001C001B7E3: retn
 */
