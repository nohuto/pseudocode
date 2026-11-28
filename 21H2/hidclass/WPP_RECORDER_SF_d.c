/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0016CC8
 * Callers:
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C000DB50 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidpWppRundown @ 0x1C00118E4 (HidpWppRundown.c)
 *     HidpAddDevice @ 0x1C00339F0 (HidpAddDevice.c)
 *     HidRegisterMinidriver @ 0x1C0036C10 (HidRegisterMinidriver.c)
 *     HidpGetFastResumeDisableState @ 0x1C00370E4 (HidpGetFastResumeDisableState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0016CC8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0016CC8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0016CC8: mov     [rsp+arg_0], rbx
 * 00000001C0016CCD: mov     [rsp+arg_8], rbp
 * 00000001C0016CD2: mov     [rsp+arg_10], rsi
 * 00000001C0016CD7: push    rdi
 * 00000001C0016CD8: push    r14
 * 00000001C0016CDA: push    r15
 * 00000001C0016CDC: sub     rsp, 40h
 * 00000001C0016CE0: mov     r14d, r8d
 * 00000001C0016CE3: mov     r15, rcx
 * 00000001C0016CE6: mov     edi, r8d
 * 00000001C0016CE9: shr     rdi, 10h
 * 00000001C0016CED: movzx   esi, dl
 * 00000001C0016CF0: lea     ebx, [r14-1]
 * 00000001C0016CF4: movzx   ebp, r9w
 * 00000001C0016CF8: mov     r10d, ebx
 * 00000001C0016CFB: and     ebx, 1Fh
 * 00000001C0016CFE: shr     r10, 5
 * 00000001C0016D02: lea     rax, [rdi+rdi*4]
 * 00000001C0016D06: and     r10d, 7FFh
 * 00000001C0016D0D: mov     edx, ebx
 * 00000001C0016D0F: mov     ebx, 4
 * 00000001C0016D14: lea     r11, [r10+rax*4]
 * 00000001C0016D18: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0016D1F: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0016D24: bt      eax, edx
 * 00000001C0016D27: jnb     short loc_1C0016D6F
 * 00000001C0016D29: lea     rcx, [rdi+rdi*4]
 * 00000001C0016D2D: add     rcx, rcx
 * 00000001C0016D30: cmp     [r10+rcx*8+29h], sil
 * 00000001C0016D35: jb      short loc_1C0016D6F
 * 00000001C0016D37: and     [rsp+58h+var_28], 0
 * 00000001C0016D3D: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0016D45: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0016D4C: mov     r9d, ebp
 * 00000001C0016D4F: mov     r8, [rsp+58h+arg_20]
 * 00000001C0016D57: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0016D5C: mov     [rsp+58h+var_30], rbx
 * 00000001C0016D61: mov     [rsp+58h+var_38], rdx
 * 00000001C0016D66: lea     edx, [rbx+27h]
 * 00000001C0016D69: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016D6F: and     [rsp+58h+var_20], 0
 * 00000001C0016D75: lea     rax, [rsp+58h+arg_28]
 * 00000001C0016D7D: mov     r9, [rsp+58h+arg_20]
 * 00000001C0016D85: mov     r8d, r14d
 * 00000001C0016D88: mov     [rsp+58h+var_28], rbx
 * 00000001C0016D8D: mov     edx, esi
 * 00000001C0016D8F: mov     [rsp+58h+var_30], rax
 * 00000001C0016D94: mov     rcx, r15
 * 00000001C0016D97: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0016D9C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0016DA3: nop     dword ptr [rax+rax+00h]
 * 00000001C0016DA8: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0016DAD: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0016DB2: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0016DB7: add     rsp, 40h
 * 00000001C0016DBB: pop     r15
 * 00000001C0016DBD: pop     r14
 * 00000001C0016DBF: pop     rdi
 * 00000001C0016DC0: retn
 */
