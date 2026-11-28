/*
 * XREFs of WPP_RECORDER_SF_qdqLd @ 0x1C0017CDC
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BC0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C00173FC (HidpIrpMajorINTERNALDeviceControl.c)
 *     HidpGetSetReport @ 0x1C001A390 (HidpGetSetReport.c)
 *     HidpPdoRequestDIrp @ 0x1C001F184 (HidpPdoRequestDIrp.c)
 *     HidpStartCollectionPDO @ 0x1C0034A30 (HidpStartCollectionPDO.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLd @ 0x1C0017CDC
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017CDC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017CDC: mov     rax, rsp
 * 00000001C0017CDF: mov     [rax+8], rbx
 * 00000001C0017CE3: mov     [rax+10h], rbp
 * 00000001C0017CE7: mov     [rax+18h], rsi
 * 00000001C0017CEB: mov     [rax+20h], rdi
 * 00000001C0017CEF: push    r12
 * 00000001C0017CF1: push    r14
 * 00000001C0017CF3: push    r15
 * 00000001C0017CF5: sub     rsp, 80h
 * 00000001C0017CFC: mov     r14d, r8d
 * 00000001C0017CFF: mov     r15, rcx
 * 00000001C0017D02: mov     edi, r8d
 * 00000001C0017D05: shr     rdi, 10h
 * 00000001C0017D09: movzx   esi, dl
 * 00000001C0017D0C: lea     ebx, [r14-1]
 * 00000001C0017D10: movzx   ebp, r9w
 * 00000001C0017D14: mov     r10d, ebx
 * 00000001C0017D17: and     ebx, 1Fh
 * 00000001C0017D1A: shr     r10, 5
 * 00000001C0017D1E: lea     rax, [rdi+rdi*4]
 * 00000001C0017D22: and     r10d, 7FFh
 * 00000001C0017D29: mov     edx, ebx
 * 00000001C0017D2B: mov     ebx, 4
 * 00000001C0017D30: lea     r11, [r10+rax*4]
 * 00000001C0017D34: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0017D3B: lea     r12d, [rbx+4]
 * 00000001C0017D3F: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0017D44: bt      eax, edx
 * 00000001C0017D47: jnb     loc_1C0017DDF
 * 00000001C0017D4D: lea     rcx, [rdi+rdi*4]
 * 00000001C0017D51: add     rcx, rcx
 * 00000001C0017D54: cmp     [r10+rcx*8+29h], sil
 * 00000001C0017D59: jb      loc_1C0017DDF
 * 00000001C0017D5F: and     [rsp+98h+var_28], 0
 * 00000001C0017D65: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0017D6D: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0017D74: mov     r9d, ebp
 * 00000001C0017D77: mov     r8, [rsp+98h+arg_20]
 * 00000001C0017D7F: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0017D84: mov     [rsp+98h+var_30], rbx
 * 00000001C0017D89: mov     [rsp+98h+var_38], rdx
 * 00000001C0017D8E: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0017D96: mov     [rsp+98h+var_40], rbx
 * 00000001C0017D9B: mov     [rsp+98h+var_48], rdx
 * 00000001C0017DA0: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0017DA8: mov     [rsp+98h+var_50], r12
 * 00000001C0017DAD: mov     [rsp+98h+var_58], rdx
 * 00000001C0017DB2: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0017DBA: mov     [rsp+98h+var_60], rbx
 * 00000001C0017DBF: mov     [rsp+98h+var_68], rdx
 * 00000001C0017DC4: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0017DCC: mov     [rsp+98h+var_70], r12
 * 00000001C0017DD1: mov     [rsp+98h+var_78], rdx
 * 00000001C0017DD6: lea     edx, [rbx+27h]
 * 00000001C0017DD9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017DDF: and     [rsp+98h+var_20], 0
 * 00000001C0017DE5: lea     rax, [rsp+98h+arg_48]
 * 00000001C0017DED: mov     r9, [rsp+98h+arg_20]
 * 00000001C0017DF5: mov     r8d, r14d
 * 00000001C0017DF8: mov     [rsp+98h+var_28], rbx
 * 00000001C0017DFD: mov     edx, esi
 * 00000001C0017DFF: mov     [rsp+98h+var_30], rax
 * 00000001C0017E04: mov     rcx, r15
 * 00000001C0017E07: mov     [rsp+98h+var_38], rbx
 * 00000001C0017E0C: lea     rax, [rsp+98h+arg_40]
 * 00000001C0017E14: mov     [rsp+98h+var_40], rax
 * 00000001C0017E19: lea     rax, [rsp+98h+arg_38]
 * 00000001C0017E21: mov     [rsp+98h+var_48], r12
 * 00000001C0017E26: mov     [rsp+98h+var_50], rax
 * 00000001C0017E2B: lea     rax, [rsp+98h+arg_30]
 * 00000001C0017E33: mov     [rsp+98h+var_58], rbx
 * 00000001C0017E38: mov     [rsp+98h+var_60], rax
 * 00000001C0017E3D: lea     rax, [rsp+98h+arg_28]
 * 00000001C0017E45: mov     [rsp+98h+var_68], r12
 * 00000001C0017E4A: mov     [rsp+98h+var_70], rax
 * 00000001C0017E4F: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C0017E54: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017E5B: nop     dword ptr [rax+rax+00h]
 * 00000001C0017E60: lea     r11, [rsp+98h+var_18]
 * 00000001C0017E68: mov     rbx, [r11+20h]
 * 00000001C0017E6C: mov     rbp, [r11+28h]
 * 00000001C0017E70: mov     rsi, [r11+30h]
 * 00000001C0017E74: mov     rdi, [r11+38h]
 * 00000001C0017E78: mov     rsp, r11
 * 00000001C0017E7B: pop     r15
 * 00000001C0017E7D: pop     r14
 * 00000001C0017E7F: pop     r12
 * 00000001C0017E81: retn
 */
