/*
 * XREFs of WPP_RECORDER_SF_qdqLc @ 0x1C00191D8
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C000A710 (HidpInterruptReadComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLc @ 0x1C00191D8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00191D8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00191D8: mov     r11, rsp
 * 00000001C00191DB: mov     [r11+8], rbx
 * 00000001C00191DF: mov     [r11+10h], rsi
 * 00000001C00191E3: mov     [r11+18h], rdi
 * 00000001C00191E7: push    r14
 * 00000001C00191E9: sub     rsp, 80h
 * 00000001C00191F0: mov     edi, 4
 * 00000001C00191F5: mov     rbx, rcx
 * 00000001C00191F8: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00191FF: lea     esi, [rdi+4]
 * 00000001C0019202: mov     eax, [rcx+2Ch]
 * 00000001C0019205: lea     r14d, [rdi+15h]
 * 00000001C0019209: test    al, 10h
 * 00000001C001920B: jz      short loc_1C0019277
 * 00000001C001920D: cmp     byte ptr [rcx+29h], 2
 * 00000001C0019211: jb      short loc_1C0019277
 * 00000001C0019213: and     qword ptr [r11-18h], 0
 * 00000001C0019218: lea     rdx, [r11+50h]
 * 00000001C001921C: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0019223: lea     r8, WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids
 * 00000001C001922A: mov     rcx, [rcx+18h]
 * 00000001C001922E: mov     qword ptr [r11-20h], 1
 * 00000001C0019236: mov     [r11-28h], rdx
 * 00000001C001923A: lea     rdx, [r11+48h]
 * 00000001C001923E: mov     [r11-30h], rdi
 * 00000001C0019242: mov     [r11-38h], rdx
 * 00000001C0019246: lea     rdx, [r11+40h]
 * 00000001C001924A: mov     [r11-40h], rsi
 * 00000001C001924E: mov     [r11-48h], rdx
 * 00000001C0019252: lea     rdx, [r11+38h]
 * 00000001C0019256: mov     [r11-50h], rdi
 * 00000001C001925A: mov     [r11-58h], rdx
 * 00000001C001925E: lea     rdx, [r11+30h]
 * 00000001C0019262: mov     [r11-60h], rsi
 * 00000001C0019266: mov     [r11-68h], rdx
 * 00000001C001926A: lea     edx, [rdi+27h]
 * 00000001C001926D: movzx   r9d, r14w
 * 00000001C0019271: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019277: and     [rsp+88h+var_10], 0
 * 00000001C001927D: lea     rax, [rsp+88h+arg_48]
 * 00000001C0019285: mov     [rsp+88h+var_18], 1
 * 00000001C001928E: lea     r9, WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids
 * 00000001C0019295: mov     [rsp+88h+var_20], rax
 * 00000001C001929A: mov     edx, 2
 * 00000001C001929F: mov     [rsp+88h+var_28], rdi
 * 00000001C00192A4: lea     rax, [rsp+88h+arg_40]
 * 00000001C00192AC: mov     [rsp+88h+var_30], rax
 * 00000001C00192B1: mov     rcx, rbx
 * 00000001C00192B4: mov     [rsp+88h+var_38], rsi
 * 00000001C00192B9: lea     rax, [rsp+88h+arg_38]
 * 00000001C00192C1: mov     [rsp+88h+var_40], rax
 * 00000001C00192C6: lea     r8d, [rdx+3]
 * 00000001C00192CA: mov     [rsp+88h+var_48], rdi
 * 00000001C00192CF: lea     rax, [rsp+88h+arg_30]
 * 00000001C00192D7: mov     [rsp+88h+var_50], rax
 * 00000001C00192DC: lea     rax, [rsp+88h+arg_28]
 * 00000001C00192E4: mov     [rsp+88h+var_58], rsi
 * 00000001C00192E9: mov     [rsp+88h+var_60], rax
 * 00000001C00192EE: mov     [rsp+88h+var_68], r14w
 * 00000001C00192F4: call    cs:__imp_WppAutoLogTrace
 * 00000001C00192FB: nop     dword ptr [rax+rax+00h]
 * 00000001C0019300: lea     r11, [rsp+88h+var_8]
 * 00000001C0019308: mov     rbx, [r11+10h]
 * 00000001C001930C: mov     rsi, [r11+18h]
 * 00000001C0019310: mov     rdi, [r11+20h]
 * 00000001C0019314: mov     rsp, r11
 * 00000001C0019317: pop     r14
 * 00000001C0019319: retn
 */
