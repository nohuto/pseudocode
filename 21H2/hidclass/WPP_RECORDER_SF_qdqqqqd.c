/*
 * XREFs of WPP_RECORDER_SF_qdqqqqd @ 0x1C0010484
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006780 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqqqd @ 0x1C0010484
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010484
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010484: mov     r11, rsp
 * 00000001C0010487: mov     [r11+8], rbx
 * 00000001C001048B: mov     [r11+10h], rsi
 * 00000001C001048F: mov     [r11+18h], rdi
 * 00000001C0010493: mov     [r11+20h], r14
 * 00000001C0010497: push    rbp
 * 00000001C0010498: lea     rbp, [r11-1Fh]
 * 00000001C001049C: sub     rsp, 0A0h
 * 00000001C00104A3: mov     esi, 4
 * 00000001C00104A8: mov     rbx, rcx
 * 00000001C00104AB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00104B2: lea     edi, [rsi+4]
 * 00000001C00104B5: mov     eax, [rcx+2Ch]
 * 00000001C00104B8: lea     r14d, [rsi+31h]
 * 00000001C00104BC: test    dil, al
 * 00000001C00104BF: jz      short loc_1C0010540
 * 00000001C00104C1: cmp     byte ptr [rcx+29h], 2
 * 00000001C00104C5: jb      short loc_1C0010540
 * 00000001C00104C7: and     qword ptr [r11-18h], 0
 * 00000001C00104CC: lea     rdx, [rbp+17h+arg_58]
 * 00000001C00104D0: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C00104D7: lea     r8, WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids
 * 00000001C00104DE: mov     rcx, [rcx+18h]
 * 00000001C00104E2: mov     [r11-20h], rsi
 * 00000001C00104E6: mov     [r11-28h], rdx
 * 00000001C00104EA: lea     rdx, [rbp+17h+arg_50]
 * 00000001C00104EE: mov     [r11-30h], rdi
 * 00000001C00104F2: mov     [r11-38h], rdx
 * 00000001C00104F6: lea     rdx, [rbp+17h+arg_48]
 * 00000001C00104FA: mov     [r11-40h], rdi
 * 00000001C00104FE: mov     [r11-48h], rdx
 * 00000001C0010502: lea     rdx, [rbp+17h+arg_40]
 * 00000001C0010506: mov     [r11-50h], rdi
 * 00000001C001050A: mov     [r11-58h], rdx
 * 00000001C001050E: lea     rdx, [rbp+17h+arg_38]
 * 00000001C0010512: mov     [r11-60h], rdi
 * 00000001C0010516: mov     [r11-68h], rdx
 * 00000001C001051A: lea     rdx, [rbp+17h+arg_30]
 * 00000001C001051E: mov     [r11-70h], rsi
 * 00000001C0010522: mov     [r11-78h], rdx
 * 00000001C0010526: lea     rdx, [rbp+17h+arg_28]
 * 00000001C001052A: mov     [r11-80h], rdi
 * 00000001C001052E: mov     [rsp+0A0h+var_80], rdx
 * 00000001C0010533: lea     edx, [rsi+27h]
 * 00000001C0010536: movzx   r9d, r14w
 * 00000001C001053A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010540: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C0010549: lea     rax, [rbp+17h+arg_58]
 * 00000001C001054D: mov     [rsp+0A0h+var_10], rsi
 * 00000001C0010555: lea     r9, WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids
 * 00000001C001055C: mov     [rsp+0A0h+var_18], rax
 * 00000001C0010564: mov     r8d, esi
 * 00000001C0010567: mov     [rsp+0A0h+var_20], rdi
 * 00000001C001056F: lea     rax, [rbp+17h+arg_50]
 * 00000001C0010573: mov     [rsp+0A0h+var_28], rax
 * 00000001C0010578: mov     edx, 2
 * 00000001C001057D: mov     [rsp+0A0h+var_30], rdi
 * 00000001C0010582: lea     rax, [rbp+17h+arg_48]
 * 00000001C0010586: mov     [rsp+0A0h+var_38], rax
 * 00000001C001058B: mov     rcx, rbx
 * 00000001C001058E: mov     [rsp+0A0h+var_40], rdi
 * 00000001C0010593: lea     rax, [rbp+17h+arg_40]
 * 00000001C0010597: mov     [rsp+0A0h+var_48], rax
 * 00000001C001059C: lea     rax, [rbp+17h+arg_38]
 * 00000001C00105A0: mov     [rsp+0A0h+var_50], rdi
 * 00000001C00105A5: mov     [rsp+0A0h+var_58], rax
 * 00000001C00105AA: lea     rax, [rbp+17h+arg_30]
 * 00000001C00105AE: mov     [rsp+0A0h+var_60], rsi
 * 00000001C00105B3: mov     [rsp+0A0h+var_68], rax
 * 00000001C00105B8: lea     rax, [rbp+17h+arg_28]
 * 00000001C00105BC: mov     [rsp+0A0h+var_70], rdi
 * 00000001C00105C1: mov     [rsp+0A0h+var_78], rax
 * 00000001C00105C6: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C00105CC: call    cs:__imp_WppAutoLogTrace
 * 00000001C00105D3: nop     dword ptr [rax+rax+00h]
 * 00000001C00105D8: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C00105E0: mov     rbx, [r11+10h]
 * 00000001C00105E4: mov     rsi, [r11+18h]
 * 00000001C00105E8: mov     rdi, [r11+20h]
 * 00000001C00105EC: mov     r14, [r11+28h]
 * 00000001C00105F0: mov     rsp, r11
 * 00000001C00105F3: pop     rbp
 * 00000001C00105F4: retn
 */
