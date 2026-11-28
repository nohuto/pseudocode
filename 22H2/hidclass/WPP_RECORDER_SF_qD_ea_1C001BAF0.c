/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x1C001BAF0
 * Callers:
 *     LogParserError @ 0x1C0039794 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x1C001BAF0
 * Reason: Hex-Rays returned no pseudocode for 0x1C001BAF0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001BAF0: mov     r11, rsp
 * 00000001C001BAF3: mov     [r11+8], rbx
 * 00000001C001BAF7: push    rdi
 * 00000001C001BAF8: sub     rsp, 50h
 * 00000001C001BAFC: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001BB03: mov     rdi, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C001BB0A: movzx   ebx, r9w
 * 00000001C001BB0E: mov     eax, [rcx+2Ch]
 * 00000001C001BB11: test    al, 4
 * 00000001C001BB13: jz      short loc_1C001BB60
 * 00000001C001BB15: cmp     byte ptr [rcx+29h], 2
 * 00000001C001BB19: jb      short loc_1C001BB60
 * 00000001C001BB1B: and     qword ptr [r11-18h], 0
 * 00000001C001BB20: lea     rdx, [r11+38h]
 * 00000001C001BB24: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C001BB2B: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001BB32: mov     rcx, [rcx+18h]
 * 00000001C001BB36: mov     r9d, ebx
 * 00000001C001BB39: mov     qword ptr [r11-20h], 4
 * 00000001C001BB41: mov     [r11-28h], rdx
 * 00000001C001BB45: lea     rdx, [r11+30h]
 * 00000001C001BB49: mov     qword ptr [r11-30h], 8
 * 00000001C001BB51: mov     [r11-38h], rdx
 * 00000001C001BB55: mov     edx, 2Bh ; '+'
 * 00000001C001BB5A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001BB60: and     [rsp+58h+var_10], 0
 * 00000001C001BB66: lea     rax, [rsp+58h+arg_30]
 * 00000001C001BB6E: mov     [rsp+58h+var_18], 4
 * 00000001C001BB77: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001BB7E: mov     [rsp+58h+var_20], rax
 * 00000001C001BB83: mov     edx, 2
 * 00000001C001BB88: lea     rax, [rsp+58h+arg_28]
 * 00000001C001BB90: mov     [rsp+58h+var_28], 8
 * 00000001C001BB99: mov     [rsp+58h+var_30], rax
 * 00000001C001BB9E: mov     rcx, rdi
 * 00000001C001BBA1: mov     [rsp+58h+var_38], bx
 * 00000001C001BBA6: lea     r8d, [rdx+1]
 * 00000001C001BBAA: call    cs:__imp_WppAutoLogTrace
 * 00000001C001BBB1: nop     dword ptr [rax+rax+00h]
 * 00000001C001BBB6: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001BBBB: add     rsp, 50h
 * 00000001C001BBBF: pop     rdi
 * 00000001C001BBC0: retn
 */
