/*
 * XREFs of WPP_RECORDER_SF_qSS @ 0x1C00124BC
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000CC70 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSS @ 0x1C00124BC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00124BC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00124BC: mov     rax, rsp
 * 00000001C00124BF: mov     [rax+8], rbx
 * 00000001C00124C3: mov     [rax+10h], rbp
 * 00000001C00124C7: mov     [rax+18h], rsi
 * 00000001C00124CB: mov     [rax+20h], rdi
 * 00000001C00124CF: push    r12
 * 00000001C00124D1: push    r14
 * 00000001C00124D3: push    r15
 * 00000001C00124D5: sub     rsp, 60h
 * 00000001C00124D9: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C00124E0: lea     r12, aNull_0; "NULL"
 * 00000001C00124E7: mov     rbx, [rsp+78h+arg_38]
 * 00000001C00124EF: xor     r15d, r15d
 * 00000001C00124F2: mov     rsi, [rsp+78h+arg_30]
 * 00000001C00124FA: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C00124FE: mov     r14, rcx
 * 00000001C0012501: mov     eax, [rdx+2Ch]
 * 00000001C0012504: lea     r10d, [r15+52h]
 * 00000001C0012508: lea     ebp, [rdi+0Bh]
 * 00000001C001250B: test    al, 2
 * 00000001C001250D: jz      loc_1C00125CC
 * 00000001C0012513: cmp     byte ptr [rdx+29h], 4
 * 00000001C0012517: jb      loc_1C00125CC
 * 00000001C001251D: test    rbx, rbx
 * 00000001C0012520: jz      short loc_1C0012539
 * 00000001C0012522: mov     rax, rdi
 * 00000001C0012525: inc     rax
 * 00000001C0012528: cmp     [rbx+rax*2], r15w
 * 00000001C001252D: jnz     short loc_1C0012525
 * 00000001C001252F: lea     r9, ds:2[rax*2]
 * 00000001C0012537: jmp     short loc_1C001253C
 * 00000001C0012539: mov     r9, rbp
 * 00000001C001253C: test    rbx, rbx
 * 00000001C001253F: mov     rdx, rbx
 * 00000001C0012542: cmovz   rdx, r12
 * 00000001C0012546: test    rsi, rsi
 * 00000001C0012549: jz      short loc_1C0012562
 * 00000001C001254B: mov     rax, rdi
 * 00000001C001254E: inc     rax
 * 00000001C0012551: cmp     [rsi+rax*2], r15w
 * 00000001C0012556: jnz     short loc_1C001254E
 * 00000001C0012558: lea     r8, ds:2[rax*2]
 * 00000001C0012560: jmp     short loc_1C0012565
 * 00000001C0012562: mov     r8, rbp
 * 00000001C0012565: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001256C: test    rsi, rsi
 * 00000001C001256F: mov     [rsp+78h+var_28], r15
 * 00000001C0012574: mov     rcx, rsi
 * 00000001C0012577: mov     [rsp+78h+var_30], r9
 * 00000001C001257C: cmovz   rcx, r12
 * 00000001C0012580: mov     [rsp+78h+var_38], rdx
 * 00000001C0012585: mov     edx, 2Bh ; '+'
 * 00000001C001258A: mov     [rsp+78h+var_40], r8
 * 00000001C001258F: lea     r8, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C0012596: mov     [rsp+78h+var_48], rcx
 * 00000001C001259B: lea     rcx, [rsp+78h+arg_28]
 * 00000001C00125A3: mov     [rsp+78h+var_50], 8
 * 00000001C00125AC: mov     [rsp+78h+var_58], rcx
 * 00000001C00125B1: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00125B8: movzx   r9d, r10w
 * 00000001C00125BC: mov     rcx, [rcx+18h]
 * 00000001C00125C0: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00125C6: mov     r10d, 52h ; 'R'
 * 00000001C00125CC: test    rbx, rbx
 * 00000001C00125CF: jz      short loc_1C00125E8
 * 00000001C00125D1: mov     rax, rdi
 * 00000001C00125D4: inc     rax
 * 00000001C00125D7: cmp     [rbx+rax*2], r15w
 * 00000001C00125DC: jnz     short loc_1C00125D4
 * 00000001C00125DE: lea     rax, ds:2[rax*2]
 * 00000001C00125E6: jmp     short loc_1C00125EB
 * 00000001C00125E8: mov     rax, rbp
 * 00000001C00125EB: test    rbx, rbx
 * 00000001C00125EE: cmovz   rbx, r12
 * 00000001C00125F2: test    rsi, rsi
 * 00000001C00125F5: jz      short loc_1C001260C
 * 00000001C00125F7: inc     rdi
 * 00000001C00125FA: cmp     [rsi+rdi*2], r15w
 * 00000001C00125FF: jnz     short loc_1C00125F7
 * 00000001C0012601: lea     rbp, ds:2[rdi*2]
 * 00000001C0012609: test    rsi, rsi
 * 00000001C001260C: mov     [rsp+78h+var_20], r15
 * 00000001C0012611: lea     r9, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C0012618: mov     [rsp+78h+var_28], rax
 * 00000001C001261D: mov     edx, 4
 * 00000001C0012622: mov     [rsp+78h+var_30], rbx
 * 00000001C0012627: lea     rax, [rsp+78h+arg_28]
 * 00000001C001262F: mov     [rsp+78h+var_38], rbp
 * 00000001C0012634: cmovz   rsi, r12
 * 00000001C0012638: mov     [rsp+78h+var_40], rsi
 * 00000001C001263D: mov     rcx, r14
 * 00000001C0012640: mov     [rsp+78h+var_48], 8
 * 00000001C0012649: lea     r8d, [rdx-2]
 * 00000001C001264D: mov     [rsp+78h+var_50], rax
 * 00000001C0012652: mov     word ptr [rsp+78h+var_58], r10w
 * 00000001C0012658: call    cs:__imp_WppAutoLogTrace
 * 00000001C001265F: nop     dword ptr [rax+rax+00h]
 * 00000001C0012664: lea     r11, [rsp+78h+var_18]
 * 00000001C0012669: mov     rbx, [r11+20h]
 * 00000001C001266D: mov     rbp, [r11+28h]
 * 00000001C0012671: mov     rsi, [r11+30h]
 * 00000001C0012675: mov     rdi, [r11+38h]
 * 00000001C0012679: mov     rsp, r11
 * 00000001C001267C: pop     r15
 * 00000001C001267E: pop     r14
 * 00000001C0012680: pop     r12
 * 00000001C0012682: retn
 */
