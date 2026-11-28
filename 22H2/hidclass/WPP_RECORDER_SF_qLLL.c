/*
 * XREFs of WPP_RECORDER_SF_qLLL @ 0x1C000BC10
 * Callers:
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0001238 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C000170C (HIDSM_FindAndSetTargetState.c)
 *     HIDSM_AddEvent @ 0x1C000B520 (HIDSM_AddEvent.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLL @ 0x1C000BC10
 * Reason: Hex-Rays returned no pseudocode for 0x1C000BC10
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000BC10: mov     [rsp+arg_0], rbx
 * 00000001C000BC15: push    rsi
 * 00000001C000BC16: sub     rsp, 70h
 * 00000001C000BC1A: mov     rbx, rcx
 * 00000001C000BC1D: mov     esi, 0Ch
 * 00000001C000BC22: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000BC29: test    dword ptr [rcx+2Ch], 100h
 * 00000001C000BC30: jnz     loc_1C0015CBE
 * 00000001C000BC36: mov     [rsp+78h+var_10], 0
 * 00000001C000BC3F: lea     rax, [rsp+78h+arg_40]
 * 00000001C000BC47: mov     [rsp+78h+var_18], 4
 * 00000001C000BC50: lea     r9, WPP_cc8ea51e61ac3fad5d414c27e9dea495_Traceguids
 * 00000001C000BC57: mov     [rsp+78h+var_20], rax
 * 00000001C000BC5C: mov     edx, 4
 * 00000001C000BC61: mov     [rsp+78h+var_28], 4
 * 00000001C000BC6A: lea     rax, [rsp+78h+arg_38]
 * 00000001C000BC72: mov     [rsp+78h+var_30], rax
 * 00000001C000BC77: mov     rcx, rbx
 * 00000001C000BC7A: mov     [rsp+78h+var_38], 4
 * 00000001C000BC83: lea     rax, [rsp+78h+arg_30]
 * 00000001C000BC8B: mov     [rsp+78h+var_40], rax
 * 00000001C000BC90: lea     r8d, [rdx+5]
 * 00000001C000BC94: lea     rax, [rsp+78h+arg_28]
 * 00000001C000BC9C: mov     [rsp+78h+var_48], 8
 * 00000001C000BCA5: mov     [rsp+78h+var_50], rax
 * 00000001C000BCAA: mov     word ptr [rsp+78h+var_58], si
 * 00000001C000BCAF: call    cs:__imp_WppAutoLogTrace
 * 00000001C000BCB6: nop     dword ptr [rax+rax+00h]
 * 00000001C000BCBB: mov     rbx, [rsp+78h+arg_0]
 * 00000001C000BCC3: add     rsp, 70h
 * 00000001C000BCC7: pop     rsi
 * 00000001C000BCC8: retn
 * 00000001C0015CBE: cmp     byte ptr [rcx+29h], 4
 * 00000001C0015CC2: jb      loc_1C000BC36
 * 00000001C0015CC8: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0015CCF: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0015CD7: mov     rcx, [rcx+18h]
 * 00000001C0015CDB: lea     r8, WPP_cc8ea51e61ac3fad5d414c27e9dea495_Traceguids
 * 00000001C0015CE2: mov     [rsp+78h+var_18], 0
 * 00000001C0015CEB: mov     [rsp+78h+var_20], 4
 * 00000001C0015CF4: mov     [rsp+78h+var_28], rdx
 * 00000001C0015CF9: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0015D01: mov     [rsp+78h+var_30], 4
 * 00000001C0015D0A: mov     [rsp+78h+var_38], rdx
 * 00000001C0015D0F: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0015D17: mov     [rsp+78h+var_40], 4
 * 00000001C0015D20: mov     [rsp+78h+var_48], rdx
 * 00000001C0015D25: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0015D2D: mov     [rsp+78h+var_50], 8
 * 00000001C0015D36: mov     [rsp+78h+var_58], rdx
 * 00000001C0015D3B: mov     edx, 2Bh ; '+'
 * 00000001C0015D40: movzx   r9d, si
 * 00000001C0015D44: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015D4A: nop
 * 00000001C0015D4B: jmp     loc_1C000BC36
 */
