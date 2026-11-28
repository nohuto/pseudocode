/*
 * XREFs of WPP_RECORDER_SF_qLLL @ 0x1C000BC00
 * Callers:
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0001238 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C000170C (HIDSM_FindAndSetTargetState.c)
 *     HIDSM_AddEvent @ 0x1C000B510 (HIDSM_AddEvent.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLL @ 0x1C000BC00
 * Reason: Hex-Rays returned no pseudocode for 0x1C000BC00
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000BC00: mov     [rsp+arg_0], rbx
 * 00000001C000BC05: push    rsi
 * 00000001C000BC06: sub     rsp, 70h
 * 00000001C000BC0A: mov     rbx, rcx
 * 00000001C000BC0D: mov     esi, 0Ch
 * 00000001C000BC12: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000BC19: test    dword ptr [rcx+2Ch], 100h
 * 00000001C000BC20: jnz     loc_1C001588C
 * 00000001C000BC26: mov     [rsp+78h+var_10], 0
 * 00000001C000BC2F: lea     rax, [rsp+78h+arg_40]
 * 00000001C000BC37: mov     [rsp+78h+var_18], 4
 * 00000001C000BC40: lea     r9, WPP_cc8ea51e61ac3fad5d414c27e9dea495_Traceguids
 * 00000001C000BC47: mov     [rsp+78h+var_20], rax
 * 00000001C000BC4C: mov     edx, 4
 * 00000001C000BC51: mov     [rsp+78h+var_28], 4
 * 00000001C000BC5A: lea     rax, [rsp+78h+arg_38]
 * 00000001C000BC62: mov     [rsp+78h+var_30], rax
 * 00000001C000BC67: mov     rcx, rbx
 * 00000001C000BC6A: mov     [rsp+78h+var_38], 4
 * 00000001C000BC73: lea     rax, [rsp+78h+arg_30]
 * 00000001C000BC7B: mov     [rsp+78h+var_40], rax
 * 00000001C000BC80: lea     r8d, [rdx+5]
 * 00000001C000BC84: lea     rax, [rsp+78h+arg_28]
 * 00000001C000BC8C: mov     [rsp+78h+var_48], 8
 * 00000001C000BC95: mov     [rsp+78h+var_50], rax
 * 00000001C000BC9A: mov     word ptr [rsp+78h+var_58], si
 * 00000001C000BC9F: call    cs:__imp_WppAutoLogTrace
 * 00000001C000BCA6: nop     dword ptr [rax+rax+00h]
 * 00000001C000BCAB: mov     rbx, [rsp+78h+arg_0]
 * 00000001C000BCB3: add     rsp, 70h
 * 00000001C000BCB7: pop     rsi
 * 00000001C000BCB8: retn
 * 00000001C001588C: cmp     byte ptr [rcx+29h], 4
 * 00000001C0015890: jb      loc_1C000BC26
 * 00000001C0015896: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001589D: lea     rdx, [rsp+78h+arg_40]
 * 00000001C00158A5: mov     rcx, [rcx+18h]
 * 00000001C00158A9: lea     r8, WPP_cc8ea51e61ac3fad5d414c27e9dea495_Traceguids
 * 00000001C00158B0: mov     [rsp+78h+var_18], 0
 * 00000001C00158B9: mov     [rsp+78h+var_20], 4
 * 00000001C00158C2: mov     [rsp+78h+var_28], rdx
 * 00000001C00158C7: lea     rdx, [rsp+78h+arg_38]
 * 00000001C00158CF: mov     [rsp+78h+var_30], 4
 * 00000001C00158D8: mov     [rsp+78h+var_38], rdx
 * 00000001C00158DD: lea     rdx, [rsp+78h+arg_30]
 * 00000001C00158E5: mov     [rsp+78h+var_40], 4
 * 00000001C00158EE: mov     [rsp+78h+var_48], rdx
 * 00000001C00158F3: lea     rdx, [rsp+78h+arg_28]
 * 00000001C00158FB: mov     [rsp+78h+var_50], 8
 * 00000001C0015904: mov     [rsp+78h+var_58], rdx
 * 00000001C0015909: mov     edx, 2Bh ; '+'
 * 00000001C001590E: movzx   r9d, si
 * 00000001C0015912: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015918: nop
 * 00000001C0015919: jmp     loc_1C000BC26
 */
