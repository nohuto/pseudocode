/*
 * XREFs of WPP_RECORDER_SF_qLLLLL @ 0x1C000D35C
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000CC70 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLLLL @ 0x1C000D35C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000D35C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000D35C: mov     rax, rsp
 * 00000001C000D35F: mov     [rax+8], rbx
 * 00000001C000D363: mov     [rax+10h], rdi
 * 00000001C000D367: mov     [rax+18h], r14
 * 00000001C000D36B: push    rbp
 * 00000001C000D36C: lea     rbp, [rax-27h]
 * 00000001C000D370: sub     rsp, 90h
 * 00000001C000D377: mov     rbx, rcx
 * 00000001C000D37A: mov     edi, 4
 * 00000001C000D37F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000D386: lea     r14d, [rdi+51h]
 * 00000001C000D38A: mov     eax, [rcx+2Ch]
 * 00000001C000D38D: test    al, 2
 * 00000001C000D38F: jnz     loc_1C001570C
 * 00000001C000D395: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C000D39E: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C000D3A2: mov     [rsp+90h+var_10], rdi
 * 00000001C000D3AA: lea     r9, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C000D3B1: mov     [rsp+90h+var_18], rax
 * 00000001C000D3B6: mov     r8d, 2
 * 00000001C000D3BC: mov     [rsp+90h+var_20], rdi
 * 00000001C000D3C1: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C000D3C5: mov     [rsp+90h+var_28], rax
 * 00000001C000D3CA: mov     edx, edi
 * 00000001C000D3CC: mov     [rsp+90h+var_30], rdi
 * 00000001C000D3D1: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C000D3D5: mov     [rsp+90h+var_38], rax
 * 00000001C000D3DA: mov     rcx, rbx
 * 00000001C000D3DD: mov     [rsp+90h+var_40], rdi
 * 00000001C000D3E2: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C000D3E6: mov     [rsp+90h+var_48], rax
 * 00000001C000D3EB: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C000D3EF: mov     [rsp+90h+var_50], rdi
 * 00000001C000D3F4: mov     [rsp+90h+var_58], rax
 * 00000001C000D3F9: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C000D3FD: mov     [rsp+90h+var_60], 8
 * 00000001C000D406: mov     [rsp+90h+var_68], rax
 * 00000001C000D40B: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C000D411: call    cs:__imp_WppAutoLogTrace
 * 00000001C000D418: nop     dword ptr [rax+rax+00h]
 * 00000001C000D41D: lea     r11, [rsp+90h+var_s0]
 * 00000001C000D425: mov     rbx, [r11+10h]
 * 00000001C000D429: mov     rdi, [r11+18h]
 * 00000001C000D42D: mov     r14, [r11+20h]
 * 00000001C000D431: mov     rsp, r11
 * 00000001C000D434: pop     rbp
 * 00000001C000D435: retn
 * 00000001C001570C: cmp     [rcx+29h], dil
 * 00000001C0015710: jb      loc_1C000D395
 * 00000001C0015716: and     [rsp+90h+var_10], 0
 * 00000001C001571F: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0015723: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001572A: lea     r8, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C0015731: mov     rcx, [rcx+18h]
 * 00000001C0015735: mov     [rsp+90h+var_18], rdi
 * 00000001C001573A: mov     [rsp+90h+var_20], rdx
 * 00000001C001573F: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0015743: mov     [rsp+90h+var_28], rdi
 * 00000001C0015748: mov     [rsp+90h+var_30], rdx
 * 00000001C001574D: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0015751: mov     [rsp+90h+var_38], rdi
 * 00000001C0015756: mov     [rsp+90h+var_40], rdx
 * 00000001C001575B: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C001575F: mov     [rsp+90h+var_48], rdi
 * 00000001C0015764: mov     [rsp+90h+var_50], rdx
 * 00000001C0015769: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C001576D: mov     [rsp+90h+var_58], rdi
 * 00000001C0015772: mov     [rsp+90h+var_60], rdx
 * 00000001C0015777: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C001577B: mov     [rsp+90h+var_68], 8
 * 00000001C0015784: mov     [rsp+90h+var_70], rdx
 * 00000001C0015789: mov     edx, 2Bh ; '+'
 * 00000001C001578E: movzx   r9d, r14w
 * 00000001C0015792: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015798: nop
 * 00000001C0015799: jmp     loc_1C000D395
 */
