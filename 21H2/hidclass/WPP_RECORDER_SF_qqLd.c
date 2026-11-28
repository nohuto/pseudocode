/*
 * XREFs of WPP_RECORDER_SF_qqLd @ 0x1C0018894
 * Callers:
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C00173FC (HidpIrpMajorINTERNALDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLd @ 0x1C0018894
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018894
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018894: mov     r11, rsp
 * 00000001C0018897: mov     [r11+8], rbx
 * 00000001C001889B: mov     [r11+10h], rbp
 * 00000001C001889F: mov     [r11+18h], rsi
 * 00000001C00188A3: push    rdi
 * 00000001C00188A4: sub     rsp, 80h
 * 00000001C00188AB: mov     edi, 4
 * 00000001C00188B0: mov     [rsp+88h+var_18], 0C00000EFh
 * 00000001C00188B8: mov     rbx, rcx
 * 00000001C00188BB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00188C2: lea     esi, [rdi+4]
 * 00000001C00188C5: mov     eax, [rcx+2Ch]
 * 00000001C00188C8: lea     ebp, [rdi+42h]
 * 00000001C00188CB: test    sil, al
 * 00000001C00188CE: jz      short loc_1C001892A
 * 00000001C00188D0: cmp     [rcx+29h], dil
 * 00000001C00188D4: jb      short loc_1C001892A
 * 00000001C00188D6: and     qword ptr [r11-28h], 0
 * 00000001C00188DB: lea     rdx, [r11-18h]
 * 00000001C00188DF: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C00188E6: lea     r8, WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids
 * 00000001C00188ED: mov     rcx, [rcx+18h]
 * 00000001C00188F1: mov     [r11-30h], rdi
 * 00000001C00188F5: mov     [r11-38h], rdx
 * 00000001C00188F9: lea     rdx, [r11+40h]
 * 00000001C00188FD: mov     [r11-40h], rdi
 * 00000001C0018901: mov     [r11-48h], rdx
 * 00000001C0018905: lea     rdx, [r11+38h]
 * 00000001C0018909: mov     [r11-50h], rsi
 * 00000001C001890D: mov     [r11-58h], rdx
 * 00000001C0018911: lea     rdx, [r11+30h]
 * 00000001C0018915: mov     [r11-60h], rsi
 * 00000001C0018919: mov     [r11-68h], rdx
 * 00000001C001891D: lea     edx, [rdi+27h]
 * 00000001C0018920: movzx   r9d, bp
 * 00000001C0018924: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001892A: and     [rsp+88h+var_20], 0
 * 00000001C0018930: lea     rax, [rsp+88h+var_18]
 * 00000001C0018935: mov     [rsp+88h+var_28], rdi
 * 00000001C001893A: lea     r9, WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids
 * 00000001C0018941: mov     [rsp+88h+var_30], rax
 * 00000001C0018946: mov     r8d, edi
 * 00000001C0018949: mov     [rsp+88h+var_38], rdi
 * 00000001C001894E: lea     rax, [rsp+88h+arg_38]
 * 00000001C0018956: mov     [rsp+88h+var_40], rax
 * 00000001C001895B: mov     edx, edi
 * 00000001C001895D: mov     [rsp+88h+var_48], rsi
 * 00000001C0018962: lea     rax, [rsp+88h+arg_30]
 * 00000001C001896A: mov     [rsp+88h+var_50], rax
 * 00000001C001896F: mov     rcx, rbx
 * 00000001C0018972: lea     rax, [rsp+88h+arg_28]
 * 00000001C001897A: mov     [rsp+88h+var_58], rsi
 * 00000001C001897F: mov     [rsp+88h+var_60], rax
 * 00000001C0018984: mov     [rsp+88h+var_68], bp
 * 00000001C0018989: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018990: nop     dword ptr [rax+rax+00h]
 * 00000001C0018995: lea     r11, [rsp+88h+var_8]
 * 00000001C001899D: mov     rbx, [r11+10h]
 * 00000001C00189A1: mov     rbp, [r11+18h]
 * 00000001C00189A5: mov     rsi, [r11+20h]
 * 00000001C00189A9: mov     rsp, r11
 * 00000001C00189AC: pop     rdi
 * 00000001C00189AD: retn
 */
