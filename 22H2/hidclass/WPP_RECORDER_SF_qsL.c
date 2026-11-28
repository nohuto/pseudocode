/*
 * XREFs of WPP_RECORDER_SF_qsL @ 0x1C00090C0
 * Callers:
 *     HidpFdoUpdateOpenCounts @ 0x1C0012A5C (HidpFdoUpdateOpenCounts.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qsL @ 0x1C00090C0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00090C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00090C0: mov     [rsp+arg_0], rbx
 * 00000001C00090C5: mov     [rsp+arg_8], rbp
 * 00000001C00090CA: mov     [rsp+arg_10], rsi
 * 00000001C00090CF: mov     [rsp+arg_18], rdi
 * 00000001C00090D4: push    r15
 * 00000001C00090D6: sub     rsp, 60h
 * 00000001C00090DA: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C00090E1: lea     rbp, aNull; "NULL"
 * 00000001C00090E8: mov     rdi, [rsp+68h+arg_30]
 * 00000001C00090F0: mov     rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C00090F7: mov     rsi, rcx
 * 00000001C00090FA: test    dword ptr [rdx+2Ch], 100h
 * 00000001C0009101: lea     r15d, [rbx+37h]
 * 00000001C0009105: jnz     loc_1C0015450
 * 00000001C000910B: test    rdi, rdi
 * 00000001C000910E: jz      loc_1C00154EC
 * 00000001C0009114: inc     rbx
 * 00000001C0009117: cmp     byte ptr [rdi+rbx], 0
 * 00000001C000911B: jnz     short loc_1C0009114
 * 00000001C000911D: inc     rbx
 * 00000001C0009120: mov     [rsp+68h+var_10], 0
 * 00000001C0009129: lea     rax, [rsp+68h+arg_38]
 * 00000001C0009131: mov     [rsp+68h+var_18], 4
 * 00000001C000913A: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0009141: mov     [rsp+68h+var_20], rax
 * 00000001C0009146: mov     edx, 4
 * 00000001C000914B: mov     [rsp+68h+var_28], rbx
 * 00000001C0009150: lea     rax, [rsp+68h+arg_28]
 * 00000001C0009158: mov     [rsp+68h+var_30], rdi
 * 00000001C000915D: mov     rcx, rsi
 * 00000001C0009160: mov     [rsp+68h+var_38], 8
 * 00000001C0009169: mov     [rsp+68h+var_40], rax
 * 00000001C000916E: lea     r8d, [rdx+5]
 * 00000001C0009172: mov     word ptr [rsp+68h+var_48], r15w
 * 00000001C0009178: call    cs:__imp_WppAutoLogTrace
 * 00000001C000917F: nop     dword ptr [rax+rax+00h]
 * 00000001C0009184: lea     r11, [rsp+68h+var_8]
 * 00000001C0009189: mov     rbx, [r11+10h]
 * 00000001C000918D: mov     rbp, [r11+18h]
 * 00000001C0009191: mov     rsi, [r11+20h]
 * 00000001C0009195: mov     rdi, [r11+28h]
 * 00000001C0009199: mov     rsp, r11
 * 00000001C000919C: pop     r15
 * 00000001C000919E: retn
 * 00000001C0015450: cmp     byte ptr [rdx+29h], 4
 * 00000001C0015454: jb      loc_1C000910B
 * 00000001C001545A: test    rdi, rdi
 * 00000001C001545D: jz      short loc_1C0015470
 * 00000001C001545F: mov     rdx, rbx
 * 00000001C0015462: inc     rdx
 * 00000001C0015465: cmp     byte ptr [rdi+rdx], 0
 * 00000001C0015469: jnz     short loc_1C0015462
 * 00000001C001546B: inc     rdx
 * 00000001C001546E: jmp     short loc_1C0015475
 * 00000001C0015470: mov     edx, 5
 * 00000001C0015475: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C001547C: lea     r8, [rsp+68h+arg_38]
 * 00000001C0015484: mov     [rsp+68h+var_18], 0
 * 00000001C001548D: test    rdi, rdi
 * 00000001C0015490: mov     [rsp+68h+var_20], 4
 * 00000001C0015499: mov     rcx, rdi
 * 00000001C001549C: mov     [rsp+68h+var_28], r8
 * 00000001C00154A1: cmovz   rcx, rbp
 * 00000001C00154A5: mov     [rsp+68h+var_30], rdx
 * 00000001C00154AA: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C00154B1: mov     [rsp+68h+var_38], rcx
 * 00000001C00154B6: mov     edx, 2Bh ; '+'
 * 00000001C00154BB: lea     rcx, [rsp+68h+arg_28]
 * 00000001C00154C3: mov     [rsp+68h+var_40], 8
 * 00000001C00154CC: mov     [rsp+68h+var_48], rcx
 * 00000001C00154D1: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00154D8: movzx   r9d, r15w
 * 00000001C00154DC: mov     rcx, [rcx+18h]
 * 00000001C00154E0: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00154E6: nop
 * 00000001C00154E7: jmp     loc_1C000910B
 * 00000001C00154EC: mov     ebx, 5
 * 00000001C00154F1: mov     rdi, rbp
 * 00000001C00154F4: jmp     loc_1C0009120
 */
