/*
 * XREFs of WPP_RECORDER_SF_qDddddd @ 0x1C001B7EC
 * Callers:
 *     LogParserError @ 0x1C0038734 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDddddd @ 0x1C001B7EC
 * Reason: Hex-Rays returned no pseudocode for 0x1C001B7EC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001B7EC: mov     r11, rsp
 * 00000001C001B7EF: mov     [r11+8], rbx
 * 00000001C001B7F3: mov     [r11+10h], rdi
 * 00000001C001B7F7: mov     [r11+18h], r14
 * 00000001C001B7FB: push    rbp
 * 00000001C001B7FC: lea     rbp, [r11-1Fh]
 * 00000001C001B800: sub     rsp, 0A0h
 * 00000001C001B807: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001B80E: mov     edi, 4
 * 00000001C001B813: mov     rbx, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
 * 00000001C001B81A: mov     eax, [rcx+2Ch]
 * 00000001C001B81D: lea     r14d, [rdi+36h]
 * 00000001C001B821: test    dil, al
 * 00000001C001B824: jz      loc_1C001B8AD
 * 00000001C001B82A: cmp     byte ptr [rcx+29h], 2
 * 00000001C001B82E: jb      short loc_1C001B8AD
 * 00000001C001B830: and     qword ptr [r11-18h], 0
 * 00000001C001B835: lea     rdx, [rbp+17h+arg_58]
 * 00000001C001B839: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001B840: lea     r8, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001B847: mov     rcx, [rcx+18h]
 * 00000001C001B84B: mov     [r11-20h], rdi
 * 00000001C001B84F: mov     [r11-28h], rdx
 * 00000001C001B853: lea     rdx, [rbp+17h+arg_50]
 * 00000001C001B857: mov     [r11-30h], rdi
 * 00000001C001B85B: mov     [r11-38h], rdx
 * 00000001C001B85F: lea     rdx, [rbp+17h+arg_48]
 * 00000001C001B863: mov     [r11-40h], rdi
 * 00000001C001B867: mov     [r11-48h], rdx
 * 00000001C001B86B: lea     rdx, [rbp+17h+arg_40]
 * 00000001C001B86F: mov     [r11-50h], rdi
 * 00000001C001B873: mov     [r11-58h], rdx
 * 00000001C001B877: lea     rdx, [rbp+17h+arg_38]
 * 00000001C001B87B: mov     [r11-60h], rdi
 * 00000001C001B87F: mov     [r11-68h], rdx
 * 00000001C001B883: lea     rdx, [rbp+17h+arg_30]
 * 00000001C001B887: mov     [r11-70h], rdi
 * 00000001C001B88B: mov     [r11-78h], rdx
 * 00000001C001B88F: lea     rdx, [rbp+17h+arg_28]
 * 00000001C001B893: mov     qword ptr [r11-80h], 8
 * 00000001C001B89B: mov     [rsp+0A0h+var_80], rdx
 * 00000001C001B8A0: lea     edx, [rdi+27h]
 * 00000001C001B8A3: movzx   r9d, r14w
 * 00000001C001B8A7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001B8AD: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C001B8B6: lea     rax, [rbp+17h+arg_58]
 * 00000001C001B8BA: mov     [rsp+0A0h+var_10], rdi
 * 00000001C001B8C2: lea     r9, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001B8C9: mov     [rsp+0A0h+var_18], rax
 * 00000001C001B8D1: mov     edx, 2
 * 00000001C001B8D6: mov     [rsp+0A0h+var_20], rdi
 * 00000001C001B8DE: lea     rax, [rbp+17h+arg_50]
 * 00000001C001B8E2: mov     [rsp+0A0h+var_28], rax
 * 00000001C001B8E7: mov     rcx, rbx
 * 00000001C001B8EA: mov     [rsp+0A0h+var_30], rdi
 * 00000001C001B8EF: lea     rax, [rbp+17h+arg_48]
 * 00000001C001B8F3: mov     [rsp+0A0h+var_38], rax
 * 00000001C001B8F8: lea     r8d, [rdx+1]
 * 00000001C001B8FC: mov     [rsp+0A0h+var_40], rdi
 * 00000001C001B901: lea     rax, [rbp+17h+arg_40]
 * 00000001C001B905: mov     [rsp+0A0h+var_48], rax
 * 00000001C001B90A: lea     rax, [rbp+17h+arg_38]
 * 00000001C001B90E: mov     [rsp+0A0h+var_50], rdi
 * 00000001C001B913: mov     [rsp+0A0h+var_58], rax
 * 00000001C001B918: lea     rax, [rbp+17h+arg_30]
 * 00000001C001B91C: mov     [rsp+0A0h+var_60], rdi
 * 00000001C001B921: mov     [rsp+0A0h+var_68], rax
 * 00000001C001B926: lea     rax, [rbp+17h+arg_28]
 * 00000001C001B92A: mov     [rsp+0A0h+var_70], 8
 * 00000001C001B933: mov     [rsp+0A0h+var_78], rax
 * 00000001C001B938: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C001B93E: call    cs:__imp_WppAutoLogTrace
 * 00000001C001B945: nop     dword ptr [rax+rax+00h]
 * 00000001C001B94A: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C001B952: mov     rbx, [r11+10h]
 * 00000001C001B956: mov     rdi, [r11+18h]
 * 00000001C001B95A: mov     r14, [r11+20h]
 * 00000001C001B95E: mov     rsp, r11
 * 00000001C001B961: pop     rbp
 * 00000001C001B962: retn
 */
