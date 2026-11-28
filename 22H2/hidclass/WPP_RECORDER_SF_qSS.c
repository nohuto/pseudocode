/*
 * XREFs of WPP_RECORDER_SF_qSS @ 0x1C00122C4
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000CC80 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSS @ 0x1C00122C4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00122C4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00122C4: mov     rax, rsp
 * 00000001C00122C7: mov     [rax+8], rbx
 * 00000001C00122CB: mov     [rax+10h], rbp
 * 00000001C00122CF: mov     [rax+18h], rsi
 * 00000001C00122D3: mov     [rax+20h], rdi
 * 00000001C00122D7: push    r12
 * 00000001C00122D9: push    r14
 * 00000001C00122DB: push    r15
 * 00000001C00122DD: sub     rsp, 60h
 * 00000001C00122E1: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C00122E8: lea     r12, aNull_0; "NULL"
 * 00000001C00122EF: mov     rbx, [rsp+78h+arg_38]
 * 00000001C00122F7: xor     r15d, r15d
 * 00000001C00122FA: mov     rsi, [rsp+78h+arg_30]
 * 00000001C0012302: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C0012306: mov     r14, rcx
 * 00000001C0012309: mov     eax, [rdx+2Ch]
 * 00000001C001230C: lea     r10d, [r15+52h]
 * 00000001C0012310: lea     ebp, [rdi+0Bh]
 * 00000001C0012313: test    al, 2
 * 00000001C0012315: jz      loc_1C00123D4
 * 00000001C001231B: cmp     byte ptr [rdx+29h], 4
 * 00000001C001231F: jb      loc_1C00123D4
 * 00000001C0012325: test    rbx, rbx
 * 00000001C0012328: jz      short loc_1C0012341
 * 00000001C001232A: mov     rax, rdi
 * 00000001C001232D: inc     rax
 * 00000001C0012330: cmp     [rbx+rax*2], r15w
 * 00000001C0012335: jnz     short loc_1C001232D
 * 00000001C0012337: lea     r9, ds:2[rax*2]
 * 00000001C001233F: jmp     short loc_1C0012344
 * 00000001C0012341: mov     r9, rbp
 * 00000001C0012344: test    rbx, rbx
 * 00000001C0012347: mov     rdx, rbx
 * 00000001C001234A: cmovz   rdx, r12
 * 00000001C001234E: test    rsi, rsi
 * 00000001C0012351: jz      short loc_1C001236A
 * 00000001C0012353: mov     rax, rdi
 * 00000001C0012356: inc     rax
 * 00000001C0012359: cmp     [rsi+rax*2], r15w
 * 00000001C001235E: jnz     short loc_1C0012356
 * 00000001C0012360: lea     r8, ds:2[rax*2]
 * 00000001C0012368: jmp     short loc_1C001236D
 * 00000001C001236A: mov     r8, rbp
 * 00000001C001236D: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0012374: test    rsi, rsi
 * 00000001C0012377: mov     [rsp+78h+var_28], r15
 * 00000001C001237C: mov     rcx, rsi
 * 00000001C001237F: mov     [rsp+78h+var_30], r9
 * 00000001C0012384: cmovz   rcx, r12
 * 00000001C0012388: mov     [rsp+78h+var_38], rdx
 * 00000001C001238D: mov     edx, 2Bh ; '+'
 * 00000001C0012392: mov     [rsp+78h+var_40], r8
 * 00000001C0012397: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001239E: mov     [rsp+78h+var_48], rcx
 * 00000001C00123A3: lea     rcx, [rsp+78h+arg_28]
 * 00000001C00123AB: mov     [rsp+78h+var_50], 8
 * 00000001C00123B4: mov     [rsp+78h+var_58], rcx
 * 00000001C00123B9: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00123C0: movzx   r9d, r10w
 * 00000001C00123C4: mov     rcx, [rcx+18h]
 * 00000001C00123C8: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00123CE: mov     r10d, 52h ; 'R'
 * 00000001C00123D4: test    rbx, rbx
 * 00000001C00123D7: jz      short loc_1C00123F0
 * 00000001C00123D9: mov     rax, rdi
 * 00000001C00123DC: inc     rax
 * 00000001C00123DF: cmp     [rbx+rax*2], r15w
 * 00000001C00123E4: jnz     short loc_1C00123DC
 * 00000001C00123E6: lea     rax, ds:2[rax*2]
 * 00000001C00123EE: jmp     short loc_1C00123F3
 * 00000001C00123F0: mov     rax, rbp
 * 00000001C00123F3: test    rbx, rbx
 * 00000001C00123F6: cmovz   rbx, r12
 * 00000001C00123FA: test    rsi, rsi
 * 00000001C00123FD: jz      short loc_1C0012414
 * 00000001C00123FF: inc     rdi
 * 00000001C0012402: cmp     [rsi+rdi*2], r15w
 * 00000001C0012407: jnz     short loc_1C00123FF
 * 00000001C0012409: lea     rbp, ds:2[rdi*2]
 * 00000001C0012411: test    rsi, rsi
 * 00000001C0012414: mov     [rsp+78h+var_20], r15
 * 00000001C0012419: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C0012420: mov     [rsp+78h+var_28], rax
 * 00000001C0012425: mov     edx, 4
 * 00000001C001242A: mov     [rsp+78h+var_30], rbx
 * 00000001C001242F: lea     rax, [rsp+78h+arg_28]
 * 00000001C0012437: mov     [rsp+78h+var_38], rbp
 * 00000001C001243C: cmovz   rsi, r12
 * 00000001C0012440: mov     [rsp+78h+var_40], rsi
 * 00000001C0012445: mov     rcx, r14
 * 00000001C0012448: mov     [rsp+78h+var_48], 8
 * 00000001C0012451: lea     r8d, [rdx-2]
 * 00000001C0012455: mov     [rsp+78h+var_50], rax
 * 00000001C001245A: mov     word ptr [rsp+78h+var_58], r10w
 * 00000001C0012460: call    cs:__imp_WppAutoLogTrace
 * 00000001C0012467: nop     dword ptr [rax+rax+00h]
 * 00000001C001246C: lea     r11, [rsp+78h+var_18]
 * 00000001C0012471: mov     rbx, [r11+20h]
 * 00000001C0012475: mov     rbp, [r11+28h]
 * 00000001C0012479: mov     rsi, [r11+30h]
 * 00000001C001247D: mov     rdi, [r11+38h]
 * 00000001C0012481: mov     rsp, r11
 * 00000001C0012484: pop     r15
 * 00000001C0012486: pop     r14
 * 00000001C0012488: pop     r12
 * 00000001C001248A: retn
 */
