/*
 * XREFs of WPP_RECORDER_SF_qdqqdL @ 0x1C000A530
 * Callers:
 *     HidpWriteReport @ 0x1C0009F00 (HidpWriteReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdL @ 0x1C000A530
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A530
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A530: mov     [rsp+arg_0], rbx
 * 00000001C000A535: push    rsi
 * 00000001C000A536: sub     rsp, 90h
 * 00000001C000A53D: mov     rbx, rcx
 * 00000001C000A540: mov     esi, 61h ; 'a'
 * 00000001C000A545: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000A54C: mov     eax, [rcx+2Ch]
 * 00000001C000A54F: test    al, al
 * 00000001C000A551: js      loc_1C0015494
 * 00000001C000A557: mov     [rsp+98h+var_10], 0
 * 00000001C000A563: lea     rax, [rsp+98h+arg_50]
 * 00000001C000A56B: mov     [rsp+98h+var_18], 4
 * 00000001C000A577: lea     r9, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C000A57E: mov     [rsp+98h+var_20], rax
 * 00000001C000A583: mov     edx, 4
 * 00000001C000A588: mov     [rsp+98h+var_28], 4
 * 00000001C000A591: lea     rax, [rsp+98h+arg_48]
 * 00000001C000A599: mov     [rsp+98h+var_30], rax
 * 00000001C000A59E: mov     rcx, rbx
 * 00000001C000A5A1: mov     [rsp+98h+var_38], 8
 * 00000001C000A5AA: lea     rax, [rsp+98h+arg_40]
 * 00000001C000A5B2: mov     [rsp+98h+var_40], rax
 * 00000001C000A5B7: lea     r8d, [rdx+4]
 * 00000001C000A5BB: mov     [rsp+98h+var_48], 8
 * 00000001C000A5C4: lea     rax, [rsp+98h+arg_38]
 * 00000001C000A5CC: mov     [rsp+98h+var_50], rax
 * 00000001C000A5D1: lea     rax, [rsp+98h+arg_30]
 * 00000001C000A5D9: mov     [rsp+98h+var_58], 4
 * 00000001C000A5E2: mov     [rsp+98h+var_60], rax
 * 00000001C000A5E7: lea     rax, [rsp+98h+arg_28]
 * 00000001C000A5EF: mov     [rsp+98h+var_68], 8
 * 00000001C000A5F8: mov     [rsp+98h+var_70], rax
 * 00000001C000A5FD: mov     word ptr [rsp+98h+var_78], si
 * 00000001C000A602: call    cs:__imp_WppAutoLogTrace
 * 00000001C000A609: nop     dword ptr [rax+rax+00h]
 * 00000001C000A60E: mov     rbx, [rsp+98h+arg_0]
 * 00000001C000A616: add     rsp, 90h
 * 00000001C000A61D: pop     rsi
 * 00000001C000A61E: retn
 * 00000001C0015494: cmp     byte ptr [rcx+29h], 4
 * 00000001C0015498: jb      loc_1C000A557
 * 00000001C001549E: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C00154A5: lea     rdx, [rsp+98h+arg_50]
 * 00000001C00154AD: mov     rcx, [rcx+18h]
 * 00000001C00154B1: lea     r8, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C00154B8: mov     [rsp+98h+var_18], 0
 * 00000001C00154C4: mov     [rsp+98h+var_20], 4
 * 00000001C00154CD: mov     [rsp+98h+var_28], rdx
 * 00000001C00154D2: lea     rdx, [rsp+98h+arg_48]
 * 00000001C00154DA: mov     [rsp+98h+var_30], 4
 * 00000001C00154E3: mov     [rsp+98h+var_38], rdx
 * 00000001C00154E8: lea     rdx, [rsp+98h+arg_40]
 * 00000001C00154F0: mov     [rsp+98h+var_40], 8
 * 00000001C00154F9: mov     [rsp+98h+var_48], rdx
 * 00000001C00154FE: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0015506: mov     [rsp+98h+var_50], 8
 * 00000001C001550F: mov     [rsp+98h+var_58], rdx
 * 00000001C0015514: lea     rdx, [rsp+98h+arg_30]
 * 00000001C001551C: mov     [rsp+98h+var_60], 4
 * 00000001C0015525: mov     [rsp+98h+var_68], rdx
 * 00000001C001552A: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0015532: mov     [rsp+98h+var_70], 8
 * 00000001C001553B: mov     [rsp+98h+var_78], rdx
 * 00000001C0015540: mov     edx, 2Bh ; '+'
 * 00000001C0015545: movzx   r9d, si
 * 00000001C0015549: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001554F: nop
 * 00000001C0015550: jmp     loc_1C000A557
 */
