/*
 * XREFs of WPP_RECORDER_SF_qSSS @ 0x1C001268C
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000CC70 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSSS @ 0x1C001268C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001268C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001268C: mov     [rsp+arg_0], rbx
 * 00000001C0012691: mov     [rsp+arg_8], rbp
 * 00000001C0012696: mov     [rsp+arg_10], rsi
 * 00000001C001269B: push    rdi
 * 00000001C001269C: push    r12
 * 00000001C001269E: push    r13
 * 00000001C00126A0: push    r14
 * 00000001C00126A2: push    r15
 * 00000001C00126A4: sub     rsp, 70h
 * 00000001C00126A8: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C00126AF: lea     r13, aNull_0; "NULL"
 * 00000001C00126B6: mov     rbx, [rsp+98h+arg_40]
 * 00000001C00126BE: xor     r12d, r12d
 * 00000001C00126C1: mov     rsi, [rsp+98h+arg_38]
 * 00000001C00126C9: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C00126CD: mov     r14, [rsp+98h+arg_30]
 * 00000001C00126D5: mov     r15, rcx
 * 00000001C00126D8: mov     eax, [rdx+2Ch]
 * 00000001C00126DB: lea     r8d, [r12+53h]
 * 00000001C00126E0: lea     ebp, [rdi+0Bh]
 * 00000001C00126E3: test    al, 2
 * 00000001C00126E5: jz      loc_1C00127DA
 * 00000001C00126EB: cmp     byte ptr [rdx+29h], 4
 * 00000001C00126EF: jb      loc_1C00127DA
 * 00000001C00126F5: test    rbx, rbx
 * 00000001C00126F8: jz      short loc_1C0012711
 * 00000001C00126FA: mov     rax, rdi
 * 00000001C00126FD: inc     rax
 * 00000001C0012700: cmp     [rbx+rax*2], r12w
 * 00000001C0012705: jnz     short loc_1C00126FD
 * 00000001C0012707: lea     r11, ds:2[rax*2]
 * 00000001C001270F: jmp     short loc_1C0012714
 * 00000001C0012711: mov     r11, rbp
 * 00000001C0012714: test    rbx, rbx
 * 00000001C0012717: mov     r9, rbx
 * 00000001C001271A: cmovz   r9, r13
 * 00000001C001271E: test    rsi, rsi
 * 00000001C0012721: jz      short loc_1C001273A
 * 00000001C0012723: mov     rax, rdi
 * 00000001C0012726: inc     rax
 * 00000001C0012729: cmp     [rsi+rax*2], r12w
 * 00000001C001272E: jnz     short loc_1C0012726
 * 00000001C0012730: lea     r10, ds:2[rax*2]
 * 00000001C0012738: jmp     short loc_1C001273D
 * 00000001C001273A: mov     r10, rbp
 * 00000001C001273D: test    rsi, rsi
 * 00000001C0012740: mov     r8, rsi
 * 00000001C0012743: cmovz   r8, r13
 * 00000001C0012747: test    r14, r14
 * 00000001C001274A: jz      short loc_1C0012763
 * 00000001C001274C: mov     rax, rdi
 * 00000001C001274F: inc     rax
 * 00000001C0012752: cmp     [r14+rax*2], r12w
 * 00000001C0012757: jnz     short loc_1C001274F
 * 00000001C0012759: lea     rdx, ds:2[rax*2]
 * 00000001C0012761: jmp     short loc_1C0012766
 * 00000001C0012763: mov     rdx, rbp
 * 00000001C0012766: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001276D: test    r14, r14
 * 00000001C0012770: mov     [rsp+98h+var_38], r12
 * 00000001C0012775: mov     rcx, r14
 * 00000001C0012778: mov     [rsp+98h+var_40], r11
 * 00000001C001277D: cmovz   rcx, r13
 * 00000001C0012781: mov     [rsp+98h+var_48], r9
 * 00000001C0012786: mov     [rsp+98h+var_50], r10
 * 00000001C001278B: mov     [rsp+98h+var_58], r8
 * 00000001C0012790: lea     r8, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C0012797: mov     [rsp+98h+var_60], rdx
 * 00000001C001279C: mov     [rsp+98h+var_68], rcx
 * 00000001C00127A1: lea     rcx, [rsp+98h+arg_28]
 * 00000001C00127A9: mov     [rsp+98h+var_70], 8
 * 00000001C00127B2: mov     [rsp+98h+var_78], rcx
 * 00000001C00127B7: mov     ecx, 53h ; 'S'
 * 00000001C00127BC: movzx   r9d, cx
 * 00000001C00127C0: lea     edx, [rcx-28h]
 * 00000001C00127C3: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00127CA: mov     rcx, [rcx+18h]
 * 00000001C00127CE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00127D4: mov     r8d, 53h ; 'S'
 * 00000001C00127DA: test    rbx, rbx
 * 00000001C00127DD: jz      short loc_1C00127F6
 * 00000001C00127DF: mov     rax, rdi
 * 00000001C00127E2: inc     rax
 * 00000001C00127E5: cmp     [rbx+rax*2], r12w
 * 00000001C00127EA: jnz     short loc_1C00127E2
 * 00000001C00127EC: lea     rcx, ds:2[rax*2]
 * 00000001C00127F4: jmp     short loc_1C00127F9
 * 00000001C00127F6: mov     rcx, rbp
 * 00000001C00127F9: test    rbx, rbx
 * 00000001C00127FC: cmovz   rbx, r13
 * 00000001C0012800: test    rsi, rsi
 * 00000001C0012803: jz      short loc_1C001281C
 * 00000001C0012805: mov     rax, rdi
 * 00000001C0012808: inc     rax
 * 00000001C001280B: cmp     [rsi+rax*2], r12w
 * 00000001C0012810: jnz     short loc_1C0012808
 * 00000001C0012812: lea     rax, ds:2[rax*2]
 * 00000001C001281A: jmp     short loc_1C001281F
 * 00000001C001281C: mov     rax, rbp
 * 00000001C001281F: test    rsi, rsi
 * 00000001C0012822: cmovz   rsi, r13
 * 00000001C0012826: test    r14, r14
 * 00000001C0012829: jz      short loc_1C0012840
 * 00000001C001282B: inc     rdi
 * 00000001C001282E: cmp     [r14+rdi*2], r12w
 * 00000001C0012833: jnz     short loc_1C001282B
 * 00000001C0012835: lea     rbp, ds:2[rdi*2]
 * 00000001C001283D: test    r14, r14
 * 00000001C0012840: mov     [rsp+98h+var_30], r12
 * 00000001C0012845: lea     r9, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001284C: mov     [rsp+98h+var_38], rcx
 * 00000001C0012851: cmovz   r14, r13
 * 00000001C0012855: mov     [rsp+98h+var_40], rbx
 * 00000001C001285A: mov     edx, 4
 * 00000001C001285F: mov     [rsp+98h+var_48], rax
 * 00000001C0012864: mov     rcx, r15
 * 00000001C0012867: mov     [rsp+98h+var_50], rsi
 * 00000001C001286C: lea     rax, [rsp+98h+arg_28]
 * 00000001C0012874: mov     [rsp+98h+var_58], rbp
 * 00000001C0012879: mov     [rsp+98h+var_60], r14
 * 00000001C001287E: mov     [rsp+98h+var_68], 8
 * 00000001C0012887: mov     [rsp+98h+var_70], rax
 * 00000001C001288C: mov     word ptr [rsp+98h+var_78], r8w
 * 00000001C0012892: lea     r8d, [rdx-2]
 * 00000001C0012896: call    cs:__imp_WppAutoLogTrace
 * 00000001C001289D: nop     dword ptr [rax+rax+00h]
 * 00000001C00128A2: lea     r11, [rsp+98h+var_28]
 * 00000001C00128A7: mov     rbx, [r11+30h]
 * 00000001C00128AB: mov     rbp, [r11+38h]
 * 00000001C00128AF: mov     rsi, [r11+40h]
 * 00000001C00128B3: mov     rsp, r11
 * 00000001C00128B6: pop     r15
 * 00000001C00128B8: pop     r14
 * 00000001C00128BA: pop     r13
 * 00000001C00128BC: pop     r12
 * 00000001C00128BE: pop     rdi
 * 00000001C00128BF: retn
 */
