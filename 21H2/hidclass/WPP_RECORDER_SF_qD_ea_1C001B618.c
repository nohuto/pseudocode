/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x1C001B618
 * Callers:
 *     LogParserError @ 0x1C0038734 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x1C001B618
 * Reason: Hex-Rays returned no pseudocode for 0x1C001B618
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001B618: mov     r11, rsp
 * 00000001C001B61B: mov     [r11+8], rbx
 * 00000001C001B61F: push    rdi
 * 00000001C001B620: sub     rsp, 50h
 * 00000001C001B624: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001B62B: mov     rdi, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
 * 00000001C001B632: movzx   ebx, r9w
 * 00000001C001B636: mov     eax, [rcx+2Ch]
 * 00000001C001B639: test    al, 4
 * 00000001C001B63B: jz      short loc_1C001B688
 * 00000001C001B63D: cmp     byte ptr [rcx+29h], 2
 * 00000001C001B641: jb      short loc_1C001B688
 * 00000001C001B643: and     qword ptr [r11-18h], 0
 * 00000001C001B648: lea     rdx, [r11+38h]
 * 00000001C001B64C: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001B653: lea     r8, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001B65A: mov     rcx, [rcx+18h]
 * 00000001C001B65E: mov     r9d, ebx
 * 00000001C001B661: mov     qword ptr [r11-20h], 4
 * 00000001C001B669: mov     [r11-28h], rdx
 * 00000001C001B66D: lea     rdx, [r11+30h]
 * 00000001C001B671: mov     qword ptr [r11-30h], 8
 * 00000001C001B679: mov     [r11-38h], rdx
 * 00000001C001B67D: mov     edx, 2Bh ; '+'
 * 00000001C001B682: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001B688: and     [rsp+58h+var_10], 0
 * 00000001C001B68E: lea     rax, [rsp+58h+arg_30]
 * 00000001C001B696: mov     [rsp+58h+var_18], 4
 * 00000001C001B69F: lea     r9, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001B6A6: mov     [rsp+58h+var_20], rax
 * 00000001C001B6AB: mov     edx, 2
 * 00000001C001B6B0: lea     rax, [rsp+58h+arg_28]
 * 00000001C001B6B8: mov     [rsp+58h+var_28], 8
 * 00000001C001B6C1: mov     [rsp+58h+var_30], rax
 * 00000001C001B6C6: mov     rcx, rdi
 * 00000001C001B6C9: mov     [rsp+58h+var_38], bx
 * 00000001C001B6CE: lea     r8d, [rdx+1]
 * 00000001C001B6D2: call    cs:__imp_WppAutoLogTrace
 * 00000001C001B6D9: nop     dword ptr [rax+rax+00h]
 * 00000001C001B6DE: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001B6E3: add     rsp, 50h
 * 00000001C001B6E7: pop     rdi
 * 00000001C001B6E8: retn
 */
