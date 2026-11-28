/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x1C0006D90
 * Callers:
 *     PciDevice_SetPower @ 0x1C00038A0 (PciDevice_SetPower.c)
 *     PciCancelStateTransition @ 0x1C0044D98 (PciCancelStateTransition.c)
 *     PciCommitStateTransition @ 0x1C0044EB4 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0044F50 (PciBeginStateTransition.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x1C0006D90
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006D90
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006D90: mov     [rsp+arg_0], rbx
 * 00000001C0006D95: mov     [rsp+arg_8], rbp
 * 00000001C0006D9A: mov     [rsp+arg_10], rsi
 * 00000001C0006D9F: mov     [rsp+arg_18], rdi
 * 00000001C0006DA4: push    r15
 * 00000001C0006DA6: sub     rsp, 50h
 * 00000001C0006DAA: mov     ebx, r8d
 * 00000001C0006DAD: mov     r15, rcx
 * 00000001C0006DB0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006DB7: mov     edi, r8d
 * 00000001C0006DBA: shr     rdi, 10h
 * 00000001C0006DBE: lea     r11d, [rbx-1]
 * 00000001C0006DC2: movzx   ebp, r9w
 * 00000001C0006DC6: mov     r8d, r11d
 * 00000001C0006DC9: movzx   esi, dl
 * 00000001C0006DCC: shr     r8, 5
 * 00000001C0006DD0: and     r11d, 1Fh
 * 00000001C0006DD4: and     r8d, 7FFh
 * 00000001C0006DDB: lea     rax, [rdi+rdi*4]
 * 00000001C0006DDF: lea     r10, [r8+rax*4]
 * 00000001C0006DE3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006DE8: bt      eax, r11d
 * 00000001C0006DEC: jb      loc_1C0014766
 * 00000001C0006DF2: mov     r9, [rsp+58h+arg_20]
 * 00000001C0006DFA: lea     rax, [rsp+58h+arg_30]
 * 00000001C0006E02: mov     [rsp+58h+var_10], 0
 * 00000001C0006E0B: mov     r8d, ebx
 * 00000001C0006E0E: mov     [rsp+58h+var_18], 4
 * 00000001C0006E17: mov     edx, esi
 * 00000001C0006E19: mov     [rsp+58h+var_20], rax
 * 00000001C0006E1E: mov     rcx, r15
 * 00000001C0006E21: lea     rax, [rsp+58h+arg_28]
 * 00000001C0006E29: mov     [rsp+58h+var_28], 8
 * 00000001C0006E32: mov     [rsp+58h+var_30], rax
 * 00000001C0006E37: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0006E3C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006E43: nop     dword ptr [rax+rax+00h]
 * 00000001C0006E48: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0006E4D: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0006E52: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0006E57: mov     rdi, [rsp+58h+arg_18]
 * 00000001C0006E5C: add     rsp, 50h
 * 00000001C0006E60: pop     r15
 * 00000001C0006E62: retn
 * 00000001C0014766: lea     rax, [rdi+rdi*4]
 * 00000001C001476A: shl     rax, 4
 * 00000001C001476E: add     rcx, rax
 * 00000001C0014771: cmp     [rcx+29h], sil
 * 00000001C0014775: jb      loc_1C0006DF2
 * 00000001C001477B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0014782: lea     rdx, [rsp+58h+arg_30]
 * 00000001C001478A: mov     r8, [rsp+58h+arg_20]
 * 00000001C0014792: mov     r9d, ebp
 * 00000001C0014795: mov     rcx, [rcx+18h]
 * 00000001C0014799: mov     [rsp+58h+var_18], 0
 * 00000001C00147A2: mov     [rsp+58h+var_20], 4
 * 00000001C00147AB: mov     [rsp+58h+var_28], rdx
 * 00000001C00147B0: lea     rdx, [rsp+58h+arg_28]
 * 00000001C00147B8: mov     [rsp+58h+var_30], 8
 * 00000001C00147C1: mov     [rsp+58h+var_38], rdx
 * 00000001C00147C6: mov     edx, 2Bh ; '+'
 * 00000001C00147CB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00147D1: nop
 * 00000001C00147D2: jmp     loc_1C0006DF2
 */
