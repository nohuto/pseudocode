/*
 * XREFs of WPP_RECORDER_SF_qsL @ 0x1C0008F10
 * Callers:
 *     HidpFdoUpdateOpenCounts @ 0x1C0012C54 (HidpFdoUpdateOpenCounts.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qsL @ 0x1C0008F10
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008F10
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008F10: mov     [rsp+arg_0], rbx
 * 00000001C0008F15: mov     [rsp+arg_8], rbp
 * 00000001C0008F1A: mov     [rsp+arg_10], rsi
 * 00000001C0008F1F: mov     [rsp+arg_18], rdi
 * 00000001C0008F24: push    r15
 * 00000001C0008F26: sub     rsp, 60h
 * 00000001C0008F2A: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0008F31: lea     rbp, aNull; "NULL"
 * 00000001C0008F38: mov     rdi, [rsp+68h+arg_30]
 * 00000001C0008F40: mov     rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0008F47: mov     rsi, rcx
 * 00000001C0008F4A: test    dword ptr [rdx+2Ch], 100h
 * 00000001C0008F51: lea     r15d, [rbx+37h]
 * 00000001C0008F55: jnz     loc_1C0015152
 * 00000001C0008F5B: test    rdi, rdi
 * 00000001C0008F5E: jz      loc_1C00151EE
 * 00000001C0008F64: inc     rbx
 * 00000001C0008F67: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0008F6B: jnz     short loc_1C0008F64
 * 00000001C0008F6D: inc     rbx
 * 00000001C0008F70: mov     [rsp+68h+var_10], 0
 * 00000001C0008F79: lea     rax, [rsp+68h+arg_38]
 * 00000001C0008F81: mov     [rsp+68h+var_18], 4
 * 00000001C0008F8A: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0008F91: mov     [rsp+68h+var_20], rax
 * 00000001C0008F96: mov     edx, 4
 * 00000001C0008F9B: mov     [rsp+68h+var_28], rbx
 * 00000001C0008FA0: lea     rax, [rsp+68h+arg_28]
 * 00000001C0008FA8: mov     [rsp+68h+var_30], rdi
 * 00000001C0008FAD: mov     rcx, rsi
 * 00000001C0008FB0: mov     [rsp+68h+var_38], 8
 * 00000001C0008FB9: mov     [rsp+68h+var_40], rax
 * 00000001C0008FBE: lea     r8d, [rdx+5]
 * 00000001C0008FC2: mov     word ptr [rsp+68h+var_48], r15w
 * 00000001C0008FC8: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008FCF: nop     dword ptr [rax+rax+00h]
 * 00000001C0008FD4: lea     r11, [rsp+68h+var_8]
 * 00000001C0008FD9: mov     rbx, [r11+10h]
 * 00000001C0008FDD: mov     rbp, [r11+18h]
 * 00000001C0008FE1: mov     rsi, [r11+20h]
 * 00000001C0008FE5: mov     rdi, [r11+28h]
 * 00000001C0008FE9: mov     rsp, r11
 * 00000001C0008FEC: pop     r15
 * 00000001C0008FEE: retn
 * 00000001C0015152: cmp     byte ptr [rdx+29h], 4
 * 00000001C0015156: jb      loc_1C0008F5B
 * 00000001C001515C: test    rdi, rdi
 * 00000001C001515F: jz      short loc_1C0015172
 * 00000001C0015161: mov     rdx, rbx
 * 00000001C0015164: inc     rdx
 * 00000001C0015167: cmp     byte ptr [rdi+rdx], 0
 * 00000001C001516B: jnz     short loc_1C0015164
 * 00000001C001516D: inc     rdx
 * 00000001C0015170: jmp     short loc_1C0015177
 * 00000001C0015172: mov     edx, 5
 * 00000001C0015177: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001517E: lea     r8, [rsp+68h+arg_38]
 * 00000001C0015186: mov     [rsp+68h+var_18], 0
 * 00000001C001518F: test    rdi, rdi
 * 00000001C0015192: mov     [rsp+68h+var_20], 4
 * 00000001C001519B: mov     rcx, rdi
 * 00000001C001519E: mov     [rsp+68h+var_28], r8
 * 00000001C00151A3: cmovz   rcx, rbp
 * 00000001C00151A7: mov     [rsp+68h+var_30], rdx
 * 00000001C00151AC: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C00151B3: mov     [rsp+68h+var_38], rcx
 * 00000001C00151B8: mov     edx, 2Bh ; '+'
 * 00000001C00151BD: lea     rcx, [rsp+68h+arg_28]
 * 00000001C00151C5: mov     [rsp+68h+var_40], 8
 * 00000001C00151CE: mov     [rsp+68h+var_48], rcx
 * 00000001C00151D3: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00151DA: movzx   r9d, r15w
 * 00000001C00151DE: mov     rcx, [rcx+18h]
 * 00000001C00151E2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00151E8: nop
 * 00000001C00151E9: jmp     loc_1C0008F5B
 * 00000001C00151EE: mov     ebx, 5
 * 00000001C00151F3: mov     rdi, rbp
 * 00000001C00151F6: jmp     loc_1C0008F70
 */
