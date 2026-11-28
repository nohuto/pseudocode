/*
 * XREFs of WPP_RECORDER_SF_qdqqcd @ 0x1C00185E4
 * Callers:
 *     HidpMajorHandler @ 0x1C00024C0 (HidpMajorHandler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqcd @ 0x1C00185E4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00185E4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00185E4: mov     r11, rsp
 * 00000001C00185E7: mov     [r11+8], rbx
 * 00000001C00185EB: mov     [r11+10h], rsi
 * 00000001C00185EF: mov     [r11+18h], rdi
 * 00000001C00185F3: mov     [r11+20h], r15
 * 00000001C00185F7: push    rbp
 * 00000001C00185F8: lea     rbp, [r11-27h]
 * 00000001C00185FC: sub     rsp, 90h
 * 00000001C0018603: mov     edi, 4
 * 00000001C0018608: mov     rbx, rcx
 * 00000001C001860B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018612: lea     esi, [rdi+4]
 * 00000001C0018615: mov     eax, [rcx+2Ch]
 * 00000001C0018618: lea     r15d, [rdi+0Fh]
 * 00000001C001861C: test    sil, al
 * 00000001C001861F: jz      short loc_1C0018697
 * 00000001C0018621: cmp     [rcx+29h], dil
 * 00000001C0018625: jb      short loc_1C0018697
 * 00000001C0018627: and     qword ptr [r11-18h], 0
 * 00000001C001862C: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0018630: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0018637: lea     r8, WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids
 * 00000001C001863E: mov     rcx, [rcx+18h]
 * 00000001C0018642: mov     [r11-20h], rdi
 * 00000001C0018646: mov     [r11-28h], rdx
 * 00000001C001864A: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C001864E: mov     qword ptr [r11-30h], 1
 * 00000001C0018656: mov     [r11-38h], rdx
 * 00000001C001865A: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C001865E: mov     [r11-40h], rsi
 * 00000001C0018662: mov     [r11-48h], rdx
 * 00000001C0018666: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C001866A: mov     [r11-50h], rsi
 * 00000001C001866E: mov     [r11-58h], rdx
 * 00000001C0018672: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0018676: mov     [r11-60h], rdi
 * 00000001C001867A: mov     [r11-68h], rdx
 * 00000001C001867E: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0018682: mov     [r11-70h], rsi
 * 00000001C0018686: mov     [r11-78h], rdx
 * 00000001C001868A: lea     edx, [rdi+27h]
 * 00000001C001868D: movzx   r9d, r15w
 * 00000001C0018691: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018697: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C00186A0: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C00186A4: mov     [rsp+90h+var_10], rdi
 * 00000001C00186AC: lea     r9, WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids
 * 00000001C00186B3: mov     [rsp+90h+var_18], rax
 * 00000001C00186B8: mov     r8d, edi
 * 00000001C00186BB: mov     [rsp+90h+var_20], 1
 * 00000001C00186C4: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C00186C8: mov     [rsp+90h+var_28], rax
 * 00000001C00186CD: mov     edx, edi
 * 00000001C00186CF: mov     [rsp+90h+var_30], rsi
 * 00000001C00186D4: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C00186D8: mov     [rsp+90h+var_38], rax
 * 00000001C00186DD: mov     rcx, rbx
 * 00000001C00186E0: mov     [rsp+90h+var_40], rsi
 * 00000001C00186E5: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C00186E9: mov     [rsp+90h+var_48], rax
 * 00000001C00186EE: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C00186F2: mov     [rsp+90h+var_50], rdi
 * 00000001C00186F7: mov     [rsp+90h+var_58], rax
 * 00000001C00186FC: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0018700: mov     [rsp+90h+var_60], rsi
 * 00000001C0018705: mov     [rsp+90h+var_68], rax
 * 00000001C001870A: mov     word ptr [rsp+90h+var_70], r15w
 * 00000001C0018710: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018717: nop     dword ptr [rax+rax+00h]
 * 00000001C001871C: lea     r11, [rsp+90h+var_s0]
 * 00000001C0018724: mov     rbx, [r11+10h]
 * 00000001C0018728: mov     rsi, [r11+18h]
 * 00000001C001872C: mov     rdi, [r11+20h]
 * 00000001C0018730: mov     r15, [r11+28h]
 * 00000001C0018734: mov     rsp, r11
 * 00000001C0018737: pop     rbp
 * 00000001C0018738: retn
 */
