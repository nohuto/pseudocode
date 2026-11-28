/*
 * XREFs of WPP_RECORDER_SF_qqcc @ 0x1C000F68C
 * Callers:
 *     HidpFdoPower @ 0x1C0003F80 (HidpFdoPower.c)
 *     HidpFdoPnp @ 0x1C0032180 (HidpFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqcc @ 0x1C000F68C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F68C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F68C: mov     rax, rsp
 * 00000001C000F68F: mov     [rax+8], rbx
 * 00000001C000F693: mov     [rax+10h], rbp
 * 00000001C000F697: mov     [rax+18h], rsi
 * 00000001C000F69B: mov     [rax+20h], rdi
 * 00000001C000F69F: push    r12
 * 00000001C000F6A1: push    r14
 * 00000001C000F6A3: push    r15
 * 00000001C000F6A5: sub     rsp, 70h
 * 00000001C000F6A9: mov     r14d, r8d
 * 00000001C000F6AC: mov     r15, rcx
 * 00000001C000F6AF: mov     edi, r8d
 * 00000001C000F6B2: shr     rdi, 10h
 * 00000001C000F6B6: movzx   esi, dl
 * 00000001C000F6B9: lea     ebx, [r14-1]
 * 00000001C000F6BD: movzx   ebp, r9w
 * 00000001C000F6C1: mov     r10d, ebx
 * 00000001C000F6C4: and     ebx, 1Fh
 * 00000001C000F6C7: shr     r10, 5
 * 00000001C000F6CB: lea     rax, [rdi+rdi*4]
 * 00000001C000F6CF: and     r10d, 7FFh
 * 00000001C000F6D6: mov     edx, ebx
 * 00000001C000F6D8: mov     ebx, 1
 * 00000001C000F6DD: lea     r11, [r10+rax*4]
 * 00000001C000F6E1: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000F6E8: lea     r12d, [rbx+7]
 * 00000001C000F6EC: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000F6F1: bt      eax, edx
 * 00000001C000F6F4: jb      loc_1C0015CF2
 * 00000001C000F6FA: and     [rsp+88h+var_20], 0
 * 00000001C000F700: lea     rax, [rsp+88h+arg_40]
 * 00000001C000F708: mov     r9, [rsp+88h+arg_20]
 * 00000001C000F710: mov     r8d, r14d
 * 00000001C000F713: mov     [rsp+88h+var_28], rbx
 * 00000001C000F718: mov     edx, esi
 * 00000001C000F71A: mov     [rsp+88h+var_30], rax
 * 00000001C000F71F: mov     rcx, r15
 * 00000001C000F722: mov     [rsp+88h+var_38], rbx
 * 00000001C000F727: lea     rax, [rsp+88h+arg_38]
 * 00000001C000F72F: mov     [rsp+88h+var_40], rax
 * 00000001C000F734: lea     rax, [rsp+88h+arg_30]
 * 00000001C000F73C: mov     [rsp+88h+var_48], r12
 * 00000001C000F741: mov     [rsp+88h+var_50], rax
 * 00000001C000F746: lea     rax, [rsp+88h+arg_28]
 * 00000001C000F74E: mov     [rsp+88h+var_58], r12
 * 00000001C000F753: mov     [rsp+88h+var_60], rax
 * 00000001C000F758: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C000F75D: call    cs:__imp_WppAutoLogTrace
 * 00000001C000F764: nop     dword ptr [rax+rax+00h]
 * 00000001C000F769: lea     r11, [rsp+88h+var_18]
 * 00000001C000F76E: mov     rbx, [r11+20h]
 * 00000001C000F772: mov     rbp, [r11+28h]
 * 00000001C000F776: mov     rsi, [r11+30h]
 * 00000001C000F77A: mov     rdi, [r11+38h]
 * 00000001C000F77E: mov     rsp, r11
 * 00000001C000F781: pop     r15
 * 00000001C000F783: pop     r14
 * 00000001C000F785: pop     r12
 * 00000001C000F787: retn
 * 00000001C0015CF2: lea     rcx, [rdi+rdi*4]
 * 00000001C0015CF6: add     rcx, rcx
 * 00000001C0015CF9: cmp     [r10+rcx*8+29h], sil
 * 00000001C0015CFE: jb      loc_1C000F6FA
 * 00000001C0015D04: and     [rsp+88h+var_28], 0
 * 00000001C0015D0A: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0015D12: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0015D19: mov     r9d, ebp
 * 00000001C0015D1C: mov     r8, [rsp+88h+arg_20]
 * 00000001C0015D24: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0015D29: mov     [rsp+88h+var_30], rbx
 * 00000001C0015D2E: mov     [rsp+88h+var_38], rdx
 * 00000001C0015D33: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0015D3B: mov     [rsp+88h+var_40], rbx
 * 00000001C0015D40: mov     [rsp+88h+var_48], rdx
 * 00000001C0015D45: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0015D4D: mov     [rsp+88h+var_50], r12
 * 00000001C0015D52: mov     [rsp+88h+var_58], rdx
 * 00000001C0015D57: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0015D5F: mov     [rsp+88h+var_60], r12
 * 00000001C0015D64: mov     [rsp+88h+var_68], rdx
 * 00000001C0015D69: mov     edx, 2Bh ; '+'
 * 00000001C0015D6E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015D74: nop
 * 00000001C0015D75: jmp     loc_1C000F6FA
 */
