/*
 * XREFs of WPP_RECORDER_SF_qdqcqq @ 0x1C0010178
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006780 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqcqq @ 0x1C0010178
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010178
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010178: mov     r11, rsp
 * 00000001C001017B: mov     [r11+8], rbx
 * 00000001C001017F: mov     [r11+10h], rsi
 * 00000001C0010183: mov     [r11+18h], rdi
 * 00000001C0010187: mov     [r11+20h], r15
 * 00000001C001018B: push    rbp
 * 00000001C001018C: lea     rbp, [r11-27h]
 * 00000001C0010190: sub     rsp, 90h
 * 00000001C0010197: mov     esi, 4
 * 00000001C001019C: mov     rbx, rcx
 * 00000001C001019F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00101A6: lea     edi, [rsi+4]
 * 00000001C00101A9: mov     eax, [rcx+2Ch]
 * 00000001C00101AC: lea     r15d, [rsi+32h]
 * 00000001C00101B0: test    dil, al
 * 00000001C00101B3: jz      short loc_1C001022B
 * 00000001C00101B5: cmp     [rcx+29h], sil
 * 00000001C00101B9: jb      short loc_1C001022B
 * 00000001C00101BB: and     qword ptr [r11-18h], 0
 * 00000001C00101C0: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C00101C4: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C00101CB: lea     r8, WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids
 * 00000001C00101D2: mov     rcx, [rcx+18h]
 * 00000001C00101D6: mov     [r11-20h], rdi
 * 00000001C00101DA: mov     [r11-28h], rdx
 * 00000001C00101DE: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C00101E2: mov     [r11-30h], rdi
 * 00000001C00101E6: mov     [r11-38h], rdx
 * 00000001C00101EA: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C00101EE: mov     qword ptr [r11-40h], 1
 * 00000001C00101F6: mov     [r11-48h], rdx
 * 00000001C00101FA: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C00101FE: mov     [r11-50h], rdi
 * 00000001C0010202: mov     [r11-58h], rdx
 * 00000001C0010206: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C001020A: mov     [r11-60h], rsi
 * 00000001C001020E: mov     [r11-68h], rdx
 * 00000001C0010212: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0010216: mov     [r11-70h], rdi
 * 00000001C001021A: mov     [r11-78h], rdx
 * 00000001C001021E: lea     edx, [rsi+27h]
 * 00000001C0010221: movzx   r9d, r15w
 * 00000001C0010225: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001022B: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0010234: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0010238: mov     [rsp+90h+var_10], rdi
 * 00000001C0010240: lea     r9, WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids
 * 00000001C0010247: mov     [rsp+90h+var_18], rax
 * 00000001C001024C: mov     r8d, esi
 * 00000001C001024F: mov     [rsp+90h+var_20], rdi
 * 00000001C0010254: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0010258: mov     [rsp+90h+var_28], rax
 * 00000001C001025D: mov     edx, esi
 * 00000001C001025F: mov     [rsp+90h+var_30], 1
 * 00000001C0010268: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C001026C: mov     [rsp+90h+var_38], rax
 * 00000001C0010271: mov     rcx, rbx
 * 00000001C0010274: mov     [rsp+90h+var_40], rdi
 * 00000001C0010279: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C001027D: mov     [rsp+90h+var_48], rax
 * 00000001C0010282: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0010286: mov     [rsp+90h+var_50], rsi
 * 00000001C001028B: mov     [rsp+90h+var_58], rax
 * 00000001C0010290: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0010294: mov     [rsp+90h+var_60], rdi
 * 00000001C0010299: mov     [rsp+90h+var_68], rax
 * 00000001C001029E: mov     word ptr [rsp+90h+var_70], r15w
 * 00000001C00102A4: call    cs:__imp_WppAutoLogTrace
 * 00000001C00102AB: nop     dword ptr [rax+rax+00h]
 * 00000001C00102B0: lea     r11, [rsp+90h+var_s0]
 * 00000001C00102B8: mov     rbx, [r11+10h]
 * 00000001C00102BC: mov     rsi, [r11+18h]
 * 00000001C00102C0: mov     rdi, [r11+20h]
 * 00000001C00102C4: mov     r15, [r11+28h]
 * 00000001C00102C8: mov     rsp, r11
 * 00000001C00102CB: pop     rbp
 * 00000001C00102CC: retn
 */
