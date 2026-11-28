/*
 * XREFs of WPP_RECORDER_SF_qqLS @ 0x1C000D440
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000CC70 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLS @ 0x1C000D440
 * Reason: Hex-Rays returned no pseudocode for 0x1C000D440
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000D440: mov     rax, rsp
 * 00000001C000D443: mov     [rax+8], rbx
 * 00000001C000D447: mov     [rax+10h], rbp
 * 00000001C000D44B: mov     [rax+18h], rsi
 * 00000001C000D44F: mov     [rax+20h], rdi
 * 00000001C000D453: push    r12
 * 00000001C000D455: push    r13
 * 00000001C000D457: push    r14
 * 00000001C000D459: sub     rsp, 70h
 * 00000001C000D45D: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C000D464: lea     r13, aNull_0; "NULL"
 * 00000001C000D46B: mov     rbx, [rsp+88h+arg_40]
 * 00000001C000D473: xor     r14d, r14d
 * 00000001C000D476: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C000D47A: mov     rbp, rcx
 * 00000001C000D47D: mov     eax, [rdx+2Ch]
 * 00000001C000D480: lea     r8d, [r14+54h]
 * 00000001C000D484: lea     esi, [rdi+0Bh]
 * 00000001C000D487: lea     r12d, [r14+8]
 * 00000001C000D48B: test    al, 2
 * 00000001C000D48D: jnz     loc_1C001579E
 * 00000001C000D493: test    rbx, rbx
 * 00000001C000D496: jz      short loc_1C000D4AD
 * 00000001C000D498: inc     rdi
 * 00000001C000D49B: cmp     [rbx+rdi*2], r14w
 * 00000001C000D4A0: jnz     short loc_1C000D498
 * 00000001C000D4A2: lea     rsi, ds:2[rdi*2]
 * 00000001C000D4AA: test    rbx, rbx
 * 00000001C000D4AD: mov     [rsp+88h+var_20], r14
 * 00000001C000D4B2: lea     rax, [rsp+88h+arg_38]
 * 00000001C000D4BA: mov     [rsp+88h+var_28], rsi
 * 00000001C000D4BF: lea     r9, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C000D4C6: cmovz   rbx, r13
 * 00000001C000D4CA: mov     edx, 4
 * 00000001C000D4CF: mov     [rsp+88h+var_30], rbx
 * 00000001C000D4D4: mov     rcx, rbp
 * 00000001C000D4D7: mov     [rsp+88h+var_38], 4
 * 00000001C000D4E0: mov     [rsp+88h+var_40], rax
 * 00000001C000D4E5: lea     rax, [rsp+88h+arg_30]
 * 00000001C000D4ED: mov     [rsp+88h+var_48], r12
 * 00000001C000D4F2: mov     [rsp+88h+var_50], rax
 * 00000001C000D4F7: lea     rax, [rsp+88h+arg_28]
 * 00000001C000D4FF: mov     [rsp+88h+var_58], r12
 * 00000001C000D504: mov     [rsp+88h+var_60], rax
 * 00000001C000D509: mov     word ptr [rsp+88h+var_68], r8w
 * 00000001C000D50F: lea     r8d, [rdx-2]
 * 00000001C000D513: call    cs:__imp_WppAutoLogTrace
 * 00000001C000D51A: nop     dword ptr [rax+rax+00h]
 * 00000001C000D51F: lea     r11, [rsp+88h+var_18]
 * 00000001C000D524: mov     rbx, [r11+20h]
 * 00000001C000D528: mov     rbp, [r11+28h]
 * 00000001C000D52C: mov     rsi, [r11+30h]
 * 00000001C000D530: mov     rdi, [r11+38h]
 * 00000001C000D534: mov     rsp, r11
 * 00000001C000D537: pop     r14
 * 00000001C000D539: pop     r13
 * 00000001C000D53B: pop     r12
 * 00000001C000D53D: retn
 * 00000001C001579E: cmp     byte ptr [rdx+29h], 4
 * 00000001C00157A2: jb      loc_1C000D493
 * 00000001C00157A8: test    rbx, rbx
 * 00000001C00157AB: jz      short loc_1C00157C4
 * 00000001C00157AD: mov     rax, rdi
 * 00000001C00157B0: inc     rax
 * 00000001C00157B3: cmp     [rbx+rax*2], r14w
 * 00000001C00157B8: jnz     short loc_1C00157B0
 * 00000001C00157BA: lea     rcx, ds:2[rax*2]
 * 00000001C00157C2: jmp     short loc_1C00157C7
 * 00000001C00157C4: mov     rcx, rsi
 * 00000001C00157C7: mov     [rsp+88h+var_28], r14
 * 00000001C00157CC: test    rbx, rbx
 * 00000001C00157CF: mov     [rsp+88h+var_30], rcx
 * 00000001C00157D4: mov     rax, rbx
 * 00000001C00157D7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00157DE: cmovz   rax, r13
 * 00000001C00157E2: mov     [rsp+88h+var_38], rax
 * 00000001C00157E7: mov     edx, 2Bh ; '+'
 * 00000001C00157EC: mov     [rsp+88h+var_40], 4
 * 00000001C00157F5: lea     rax, [rsp+88h+arg_38]
 * 00000001C00157FD: mov     [rsp+88h+var_48], rax
 * 00000001C0015802: lea     rax, [rsp+88h+arg_30]
 * 00000001C001580A: mov     rcx, [rcx+18h]
 * 00000001C001580E: mov     [rsp+88h+var_50], r12
 * 00000001C0015813: mov     [rsp+88h+var_58], rax
 * 00000001C0015818: lea     rax, [rsp+88h+arg_28]
 * 00000001C0015820: movzx   r9d, r8w
 * 00000001C0015824: lea     r8, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001582B: mov     [rsp+88h+var_60], r12
 * 00000001C0015830: mov     [rsp+88h+var_68], rax
 * 00000001C0015835: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001583C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015842: mov     r8d, 54h ; 'T'
 * 00000001C0015848: jmp     loc_1C000D493
 */
