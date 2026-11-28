/*
 * XREFs of WPP_RECORDER_SF_qSD @ 0x1C000CB80
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C00337D0 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSD @ 0x1C000CB80
 * Reason: Hex-Rays returned no pseudocode for 0x1C000CB80
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000CB80: mov     [rsp+arg_0], rbx
 * 00000001C000CB85: mov     [rsp+arg_8], rbp
 * 00000001C000CB8A: mov     [rsp+arg_10], rsi
 * 00000001C000CB8F: push    rdi
 * 00000001C000CB90: push    r14
 * 00000001C000CB92: push    r15
 * 00000001C000CB94: sub     rsp, 60h
 * 00000001C000CB98: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C000CB9F: lea     r15, aNull_0; "NULL"
 * 00000001C000CBA6: mov     rdi, [rsp+78h+arg_30]
 * 00000001C000CBAE: mov     rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C000CBB5: movzx   ebp, r9w
 * 00000001C000CBB9: mov     r14, rcx
 * 00000001C000CBBC: test    dword ptr [rdx+2Ch], 100h
 * 00000001C000CBC3: lea     esi, [rbx+0Bh]
 * 00000001C000CBC6: jnz     loc_1C00158F6
 * 00000001C000CBCC: test    rdi, rdi
 * 00000001C000CBCF: jz      loc_1C000CC72
 * 00000001C000CBD5: nop     word ptr [rax+rax+00000000h]
 * 00000001C000CBE0: cmp     word ptr [rdi+rbx*2+2], 0
 * 00000001C000CBE6: lea     rbx, [rbx+1]
 * 00000001C000CBEA: jnz     short loc_1C000CBE0
 * 00000001C000CBEC: lea     rsi, ds:2[rbx*2]
 * 00000001C000CBF4: mov     [rsp+78h+var_20], 0
 * 00000001C000CBFD: lea     rax, [rsp+78h+arg_38]
 * 00000001C000CC05: mov     [rsp+78h+var_28], 4
 * 00000001C000CC0E: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C000CC15: mov     [rsp+78h+var_30], rax
 * 00000001C000CC1A: mov     edx, 4
 * 00000001C000CC1F: mov     [rsp+78h+var_38], rsi
 * 00000001C000CC24: lea     rax, [rsp+78h+arg_28]
 * 00000001C000CC2C: mov     [rsp+78h+var_40], rdi
 * 00000001C000CC31: mov     rcx, r14
 * 00000001C000CC34: mov     [rsp+78h+var_48], 8
 * 00000001C000CC3D: mov     [rsp+78h+var_50], rax
 * 00000001C000CC42: lea     r8d, [rdx+5]
 * 00000001C000CC46: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000CC4B: call    cs:__imp_WppAutoLogTrace
 * 00000001C000CC52: nop     dword ptr [rax+rax+00h]
 * 00000001C000CC57: lea     r11, [rsp+78h+var_18]
 * 00000001C000CC5C: mov     rbx, [r11+20h]
 * 00000001C000CC60: mov     rbp, [r11+28h]
 * 00000001C000CC64: mov     rsi, [r11+30h]
 * 00000001C000CC68: mov     rsp, r11
 * 00000001C000CC6B: pop     r15
 * 00000001C000CC6D: pop     r14
 * 00000001C000CC6F: pop     rdi
 * 00000001C000CC70: retn
 * 00000001C000CC72: mov     rdi, r15
 * 00000001C000CC75: jmp     loc_1C000CBF4
 * 00000001C00158F6: cmp     byte ptr [rdx+29h], 4
 * 00000001C00158FA: jb      loc_1C000CBCC
 * 00000001C0015900: test    rdi, rdi
 * 00000001C0015903: jz      short loc_1C001591E
 * 00000001C0015905: mov     rax, rbx
 * 00000001C0015908: cmp     word ptr [rdi+rax*2+2], 0
 * 00000001C001590E: lea     rax, [rax+1]
 * 00000001C0015912: jnz     short loc_1C0015908
 * 00000001C0015914: lea     rdx, ds:2[rax*2]
 * 00000001C001591C: jmp     short loc_1C0015921
 * 00000001C001591E: mov     rdx, rsi
 * 00000001C0015921: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0015928: lea     r8, [rsp+78h+arg_38]
 * 00000001C0015930: mov     [rsp+78h+var_28], 0
 * 00000001C0015939: test    rdi, rdi
 * 00000001C001593C: mov     [rsp+78h+var_30], 4
 * 00000001C0015945: mov     rcx, rdi
 * 00000001C0015948: mov     [rsp+78h+var_38], r8
 * 00000001C001594D: cmovz   rcx, r15
 * 00000001C0015951: mov     [rsp+78h+var_40], rdx
 * 00000001C0015956: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C001595D: mov     [rsp+78h+var_48], rcx
 * 00000001C0015962: mov     r9d, ebp
 * 00000001C0015965: lea     rcx, [rsp+78h+arg_28]
 * 00000001C001596D: mov     [rsp+78h+var_50], 8
 * 00000001C0015976: mov     [rsp+78h+var_58], rcx
 * 00000001C001597B: mov     edx, 2Bh ; '+'
 * 00000001C0015980: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0015987: mov     rcx, [rcx+18h]
 * 00000001C001598B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015991: nop
 * 00000001C0015992: jmp     loc_1C000CBCC
 */
