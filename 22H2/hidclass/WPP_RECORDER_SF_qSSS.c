/*
 * XREFs of WPP_RECORDER_SF_qSSS @ 0x1C0012494
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000CC80 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSSS @ 0x1C0012494
 * Reason: Hex-Rays returned no pseudocode for 0x1C0012494
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0012494: mov     [rsp+arg_0], rbx
 * 00000001C0012499: mov     [rsp+arg_8], rbp
 * 00000001C001249E: mov     [rsp+arg_10], rsi
 * 00000001C00124A3: push    rdi
 * 00000001C00124A4: push    r12
 * 00000001C00124A6: push    r13
 * 00000001C00124A8: push    r14
 * 00000001C00124AA: push    r15
 * 00000001C00124AC: sub     rsp, 70h
 * 00000001C00124B0: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C00124B7: lea     r13, aNull_0; "NULL"
 * 00000001C00124BE: mov     rbx, [rsp+98h+arg_40]
 * 00000001C00124C6: xor     r12d, r12d
 * 00000001C00124C9: mov     rsi, [rsp+98h+arg_38]
 * 00000001C00124D1: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C00124D5: mov     r14, [rsp+98h+arg_30]
 * 00000001C00124DD: mov     r15, rcx
 * 00000001C00124E0: mov     eax, [rdx+2Ch]
 * 00000001C00124E3: lea     r8d, [r12+53h]
 * 00000001C00124E8: lea     ebp, [rdi+0Bh]
 * 00000001C00124EB: test    al, 2
 * 00000001C00124ED: jz      loc_1C00125E2
 * 00000001C00124F3: cmp     byte ptr [rdx+29h], 4
 * 00000001C00124F7: jb      loc_1C00125E2
 * 00000001C00124FD: test    rbx, rbx
 * 00000001C0012500: jz      short loc_1C0012519
 * 00000001C0012502: mov     rax, rdi
 * 00000001C0012505: inc     rax
 * 00000001C0012508: cmp     [rbx+rax*2], r12w
 * 00000001C001250D: jnz     short loc_1C0012505
 * 00000001C001250F: lea     r11, ds:2[rax*2]
 * 00000001C0012517: jmp     short loc_1C001251C
 * 00000001C0012519: mov     r11, rbp
 * 00000001C001251C: test    rbx, rbx
 * 00000001C001251F: mov     r9, rbx
 * 00000001C0012522: cmovz   r9, r13
 * 00000001C0012526: test    rsi, rsi
 * 00000001C0012529: jz      short loc_1C0012542
 * 00000001C001252B: mov     rax, rdi
 * 00000001C001252E: inc     rax
 * 00000001C0012531: cmp     [rsi+rax*2], r12w
 * 00000001C0012536: jnz     short loc_1C001252E
 * 00000001C0012538: lea     r10, ds:2[rax*2]
 * 00000001C0012540: jmp     short loc_1C0012545
 * 00000001C0012542: mov     r10, rbp
 * 00000001C0012545: test    rsi, rsi
 * 00000001C0012548: mov     r8, rsi
 * 00000001C001254B: cmovz   r8, r13
 * 00000001C001254F: test    r14, r14
 * 00000001C0012552: jz      short loc_1C001256B
 * 00000001C0012554: mov     rax, rdi
 * 00000001C0012557: inc     rax
 * 00000001C001255A: cmp     [r14+rax*2], r12w
 * 00000001C001255F: jnz     short loc_1C0012557
 * 00000001C0012561: lea     rdx, ds:2[rax*2]
 * 00000001C0012569: jmp     short loc_1C001256E
 * 00000001C001256B: mov     rdx, rbp
 * 00000001C001256E: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0012575: test    r14, r14
 * 00000001C0012578: mov     [rsp+98h+var_38], r12
 * 00000001C001257D: mov     rcx, r14
 * 00000001C0012580: mov     [rsp+98h+var_40], r11
 * 00000001C0012585: cmovz   rcx, r13
 * 00000001C0012589: mov     [rsp+98h+var_48], r9
 * 00000001C001258E: mov     [rsp+98h+var_50], r10
 * 00000001C0012593: mov     [rsp+98h+var_58], r8
 * 00000001C0012598: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001259F: mov     [rsp+98h+var_60], rdx
 * 00000001C00125A4: mov     [rsp+98h+var_68], rcx
 * 00000001C00125A9: lea     rcx, [rsp+98h+arg_28]
 * 00000001C00125B1: mov     [rsp+98h+var_70], 8
 * 00000001C00125BA: mov     [rsp+98h+var_78], rcx
 * 00000001C00125BF: mov     ecx, 53h ; 'S'
 * 00000001C00125C4: movzx   r9d, cx
 * 00000001C00125C8: lea     edx, [rcx-28h]
 * 00000001C00125CB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00125D2: mov     rcx, [rcx+18h]
 * 00000001C00125D6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00125DC: mov     r8d, 53h ; 'S'
 * 00000001C00125E2: test    rbx, rbx
 * 00000001C00125E5: jz      short loc_1C00125FE
 * 00000001C00125E7: mov     rax, rdi
 * 00000001C00125EA: inc     rax
 * 00000001C00125ED: cmp     [rbx+rax*2], r12w
 * 00000001C00125F2: jnz     short loc_1C00125EA
 * 00000001C00125F4: lea     rcx, ds:2[rax*2]
 * 00000001C00125FC: jmp     short loc_1C0012601
 * 00000001C00125FE: mov     rcx, rbp
 * 00000001C0012601: test    rbx, rbx
 * 00000001C0012604: cmovz   rbx, r13
 * 00000001C0012608: test    rsi, rsi
 * 00000001C001260B: jz      short loc_1C0012624
 * 00000001C001260D: mov     rax, rdi
 * 00000001C0012610: inc     rax
 * 00000001C0012613: cmp     [rsi+rax*2], r12w
 * 00000001C0012618: jnz     short loc_1C0012610
 * 00000001C001261A: lea     rax, ds:2[rax*2]
 * 00000001C0012622: jmp     short loc_1C0012627
 * 00000001C0012624: mov     rax, rbp
 * 00000001C0012627: test    rsi, rsi
 * 00000001C001262A: cmovz   rsi, r13
 * 00000001C001262E: test    r14, r14
 * 00000001C0012631: jz      short loc_1C0012648
 * 00000001C0012633: inc     rdi
 * 00000001C0012636: cmp     [r14+rdi*2], r12w
 * 00000001C001263B: jnz     short loc_1C0012633
 * 00000001C001263D: lea     rbp, ds:2[rdi*2]
 * 00000001C0012645: test    r14, r14
 * 00000001C0012648: mov     [rsp+98h+var_30], r12
 * 00000001C001264D: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C0012654: mov     [rsp+98h+var_38], rcx
 * 00000001C0012659: cmovz   r14, r13
 * 00000001C001265D: mov     [rsp+98h+var_40], rbx
 * 00000001C0012662: mov     edx, 4
 * 00000001C0012667: mov     [rsp+98h+var_48], rax
 * 00000001C001266C: mov     rcx, r15
 * 00000001C001266F: mov     [rsp+98h+var_50], rsi
 * 00000001C0012674: lea     rax, [rsp+98h+arg_28]
 * 00000001C001267C: mov     [rsp+98h+var_58], rbp
 * 00000001C0012681: mov     [rsp+98h+var_60], r14
 * 00000001C0012686: mov     [rsp+98h+var_68], 8
 * 00000001C001268F: mov     [rsp+98h+var_70], rax
 * 00000001C0012694: mov     word ptr [rsp+98h+var_78], r8w
 * 00000001C001269A: lea     r8d, [rdx-2]
 * 00000001C001269E: call    cs:__imp_WppAutoLogTrace
 * 00000001C00126A5: nop     dword ptr [rax+rax+00h]
 * 00000001C00126AA: lea     r11, [rsp+98h+var_28]
 * 00000001C00126AF: mov     rbx, [r11+30h]
 * 00000001C00126B3: mov     rbp, [r11+38h]
 * 00000001C00126B7: mov     rsi, [r11+40h]
 * 00000001C00126BB: mov     rsp, r11
 * 00000001C00126BE: pop     r15
 * 00000001C00126C0: pop     r14
 * 00000001C00126C2: pop     r13
 * 00000001C00126C4: pop     r12
 * 00000001C00126C6: pop     rdi
 * 00000001C00126C7: retn
 */
